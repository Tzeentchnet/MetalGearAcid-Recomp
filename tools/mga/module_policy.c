#include "recomp.h"

#include <stddef.h>

extern const SrDispatchTable mga_kjfs_dispatch_table;
extern const SrDispatchTable mga_zlib_dispatch_table;
extern const SrDispatchTable mga_sound_dispatch_table;
extern const SrDispatchTable mga_stage_init_dispatch_table;
extern const SrDispatchTable mga_stage_title_dispatch_table;
extern const SrDispatchTable mga_stage_prologue_dispatch_table;
extern const SrDispatchTable mga_stage_st00_dispatch_table;
extern const SrDispatchTable mga_stage_st01_dispatch_table;
extern const SrDispatchTable mga_stage_pic_story_st00_dispatch_table;
extern const SrDispatchTable mga_stage_intermission_dispatch_table;
extern const SrDispatchTable mga_stage_a01_dispatch_table;
extern const SrDispatchTable mga_stage_a01_hi_dispatch_table;
extern const SrDispatchTable mga_stage_a02_dispatch_table;
extern const SrDispatchTable mga_stage_a02_hi_dispatch_table;
extern const SrDispatchTable mga_stage_a03_dispatch_table;
extern const SrDispatchTable mga_stage_a03_hi_dispatch_table;
extern const SrDispatchTable mga_stage_com_dispatch_table;
extern const SrDispatchTable mga_stage_com_hi_dispatch_table;
extern const SrDispatchTable mga_stage_ending_dispatch_table;
extern const SrDispatchTable mga_stage_ending_hi_dispatch_table;
extern const SrDispatchTable mga_stage_epilogue_dispatch_table;
extern const SrDispatchTable mga_stage_epilogue_hi_dispatch_table;
extern const SrDispatchTable mga_stage_lastsave_dispatch_table;
extern const SrDispatchTable mga_stage_lastsave_hi_dispatch_table;
extern const SrDispatchTable mga_stage_lobby_dispatch_table;
extern const SrDispatchTable mga_stage_lobby_hi_dispatch_table;
extern const SrDispatchTable mga_stage_st02a_dispatch_table;
extern const SrDispatchTable mga_stage_st02b_dispatch_table;
extern const SrDispatchTable mga_stage_st03f1_dispatch_table;
extern const SrDispatchTable mga_stage_st03f2_dispatch_table;
extern const SrDispatchTable mga_stage_st04_dispatch_table;
extern const SrDispatchTable mga_stage_st05_demo_dispatch_table;
extern const SrDispatchTable mga_stage_st05_demo_hi_dispatch_table;
extern const SrDispatchTable mga_stage_st05b_dispatch_table;
extern const SrDispatchTable mga_stage_st05f1_dispatch_table;
extern const SrDispatchTable mga_stage_st05f2_dispatch_table;
extern const SrDispatchTable mga_stage_st06_dispatch_table;
extern const SrDispatchTable mga_stage_st07f1_dispatch_table;
extern const SrDispatchTable mga_stage_st07fb1_dispatch_table;
extern const SrDispatchTable mga_stage_st08_dispatch_table;
extern const SrDispatchTable mga_stage_st09f1_dispatch_table;
extern const SrDispatchTable mga_stage_st09f1_demo_dispatch_table;
extern const SrDispatchTable mga_stage_st09f1_demo_hi_dispatch_table;
extern const SrDispatchTable mga_stage_st09f2_dispatch_table;
extern const SrDispatchTable mga_stage_st09f3_dispatch_table;
extern const SrDispatchTable mga_stage_st09f4_dispatch_table;
extern const SrDispatchTable mga_stage_st09f5_dispatch_table;
extern const SrDispatchTable mga_stage_st09f6_dispatch_table;
extern const SrDispatchTable mga_stage_st09f6_demo_dispatch_table;
extern const SrDispatchTable mga_stage_st09f6_demo_hi_dispatch_table;
extern const SrDispatchTable mga_stage_st10_dispatch_table;
extern const SrDispatchTable mga_stage_st11f1_dispatch_table;
extern const SrDispatchTable mga_stage_st11f2_dispatch_table;
extern const SrDispatchTable mga_stage_st11f3_dispatch_table;
extern const SrDispatchTable mga_stage_st11f4_dispatch_table;
extern const SrDispatchTable mga_stage_st11f5_dispatch_table;
extern const SrDispatchTable mga_stage_st11f6_dispatch_table;
extern const SrDispatchTable mga_stage_suspsave_dispatch_table;
extern const SrDispatchTable mga_stage_suspsave_hi_dispatch_table;

static const SrModulePolicyEntry s_mga_modules[] = {
    {
        "disc0:/PSP_GAME/USRDIR/modules/kjfs.prx",
        "KCEJ_FS",
        "78e4d6c569be06ecb25b5a88caf230709c575ead",
        SR_MODULE_GUEST,
        0x09af5800u,
        &mga_kjfs_dispatch_table,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/zlibdec.prx",
        "ZLIB",
        "e6b33fae3f3579745aec806fb8bcc3cd2cd7ced4",
        SR_MODULE_GUEST,
        0x09b05200u,
        &mga_zlib_dispatch_table,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/sound.prx",
        "KCEJ_SOUND",
        "32af84c6ebd301864c9d41be2ecc0cebd879e109",
        SR_MODULE_GUEST,
        0x09b15000u,
        &mga_sound_dispatch_table,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/videocodec.prx",
        "*",
        "65756d91587792f6d5e024f31afdba3eadab3a62",
        SR_MODULE_HLE,
        0,
        NULL,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/audiocodec.prx",
        "*",
        "8dc31685adf1ad9432083cd4ffd7ed0df7fce33d",
        SR_MODULE_HLE,
        0,
        NULL,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/sc_sascore.prx",
        "*",
        "7cbc68acd56620e9af5f280f88f2e2a06e78e026",
        SR_MODULE_HLE,
        0,
        NULL,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/libatrac3plus.prx",
        "sceATRAC3plus_Library",
        "96d91d0925fc0c2cad8066830abe9d34b1f3c6da",
        SR_MODULE_HLE,
        0,
        NULL,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/mpegbase.prx",
        "*",
        "4ba5f5e09ed323e426138e8ce20507bbf2919a87",
        SR_MODULE_HLE,
        0,
        NULL,
    },
    {
        "disc0:/PSP_GAME/USRDIR/modules/mpeg.prx",
        "sceMpeg_library",
        "33a4fd4f725d3b48417c6745b5edd95a6ca9fda5",
        SR_MODULE_HLE,
        0,
        NULL,
    },
    {
        "disc0:/sce_lbn0x10b80_size0x144a6",
        "mgp_stage",
        "21cc9fd6cc74551db23f59cc34cad3e0a9585cb4",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_init_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x17810_size0x24189",
        "mgp_stage",
        "c280a20e8cfc43c659bf85a3b5ccea6c40c088df",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_title_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11780_size0x22f8e",
        "mgp_stage",
        "c99a55c0dadfd673dc3b5c878aee4e852615138a",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_prologue_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11ad0_size0x1fb51",
        "mgp_stage",
        "7899000a805ae773838b6c11741e62af46d14338",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_st00_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11e50_size0x2c138",
        "mgp_stage",
        "9dfc231f933ef0d508ad7763f74fb6d857581e66",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st01_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x114e0_size0x14bda",
        "mgp_stage",
        "c5388344e6d0115e72538b22cd1418b4452788fc",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_pic_story_st00_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11220_size0x1fbd9",
        "mgp_stage",
        "3c29e3c4283035be9bc18a7827108f3d37e8662e",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_intermission_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xf500_size0x2e25c",
        "mgp_stage",
        "20141d60264fda864013fb3cdd2b4026ffd8cad3",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_a01_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xf500_size0x2e25c",
        "mgp_stage",
        "20141d60264fda864013fb3cdd2b4026ffd8cad3",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_a01_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xf7f0_size0x37d11",
        "mgp_stage",
        "7e777ded463f5fb07039c04f23cb98bc26f2c909",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_a02_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xf7f0_size0x37d11",
        "mgp_stage",
        "7e777ded463f5fb07039c04f23cb98bc26f2c909",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_a02_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xfbe0_size0x27cf6",
        "mgp_stage",
        "a1b8672cca083ded0e66f9af588ae392ce713e0a",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_a03_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xfbe0_size0x27cf6",
        "mgp_stage",
        "a1b8672cca083ded0e66f9af588ae392ce713e0a",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_a03_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xfe20_size0x22bbc",
        "mgp_stage",
        "71351dc4f60254f7c51330b346fd2d9ebb3de606",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_com_dispatch_table,
    },
    {
        "disc0:/sce_lbn0xfe20_size0x22bbc",
        "mgp_stage",
        "71351dc4f60254f7c51330b346fd2d9ebb3de606",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_com_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x103f0_size0x19e69",
        "mgp_stage",
        "2c62bcc9d3ba66ed106cf025ce0e1146f7dd4bd9",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_ending_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x103f0_size0x19e69",
        "mgp_stage",
        "2c62bcc9d3ba66ed106cf025ce0e1146f7dd4bd9",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_ending_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x107d0_size0x1b474",
        "mgp_stage",
        "a4f7043a7719cec831902683027afc04a4b598ed",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_epilogue_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x107d0_size0x1b474",
        "mgp_stage",
        "a4f7043a7719cec831902683027afc04a4b598ed",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_epilogue_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11390_size0x13814",
        "mgp_stage",
        "3e85ed00497c6082eefb9533ab286f6810c0b137",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_lastsave_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11390_size0x13814",
        "mgp_stage",
        "3e85ed00497c6082eefb9533ab286f6810c0b137",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_lastsave_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11430_size0x6bae",
        "mgp_stage",
        "a4c6cab64bf000d7feb672b0819a3fe764dfe159",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_lobby_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x11430_size0x6bae",
        "mgp_stage",
        "a4c6cab64bf000d7feb672b0819a3fe764dfe159",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_lobby_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x12100_size0x2bdbf",
        "mgp_stage",
        "e2c195e9807a56754269612733ef529124fab0b9",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st02a_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x12380_size0x32365",
        "mgp_stage",
        "bc3cc89aa5755b60699f6f94f88c67c80dad8a2c",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st02b_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x12760_size0x31e47",
        "mgp_stage",
        "8ad376c436d2de657adf2db9370bb4ce95bba5b3",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st03f1_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x129e0_size0x2ca54",
        "mgp_stage",
        "e36001bde218f5909c8e442a201c2d2bc940ce1a",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st03f2_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x12c20_size0x29de9",
        "mgp_stage",
        "a3b4e9e048ed969a8d3fc891ae898d6810aac252",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st04_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x13900_size0x20ba5",
        "mgp_stage",
        "cfda8086d8eb5bf1e90199904b92d2446dcc2254",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_st05_demo_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x13900_size0x20ba5",
        "mgp_stage",
        "cfda8086d8eb5bf1e90199904b92d2446dcc2254",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st05_demo_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x13060_size0x35fe5",
        "mgp_stage",
        "d97e5c66ae3e7a2b9e5fc0fea7831205914f959f",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st05b_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x13350_size0x293bf",
        "mgp_stage",
        "a5436c87e4a7bdf6ed52cbc8b0b61ce154a82b62",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st05f1_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x136d0_size0x26fb3",
        "mgp_stage",
        "e33b93abc724109009e25cfe5874dfad823acc3c",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st05f2_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x13d90_size0x2d05c",
        "mgp_stage",
        "be1d074b523773c9ac6827cb4afeb2541d5bd47b",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st06_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x14150_size0x2e530",
        "mgp_stage",
        "96c5793c5080d45fea7c5d8ea100b5e8f9c9379a",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st07f1_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x145c0_size0x2605a",
        "mgp_stage",
        "9a08af1d18b25f9aef603daec7584f341d1b12b5",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st07fb1_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x147c0_size0x32e8c",
        "mgp_stage",
        "4240b538269a2e59add8b7a7bdca3f65e8761b9e",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st08_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x14ba0_size0x28161",
        "mgp_stage",
        "ac6ae899c84be8da0e23c6e595b907e9e0622f0f",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f1_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x14dd0_size0x1ab4d",
        "mgp_stage",
        "77ed2af28d92a58e180d9835faf9290fdfce0bc9",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_st09f1_demo_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x14dd0_size0x1ab4d",
        "mgp_stage",
        "77ed2af28d92a58e180d9835faf9290fdfce0bc9",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f1_demo_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x151e0_size0x2a8e3",
        "mgp_stage",
        "df135d477f493a2feaae667018a232c59a6624d6",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f2_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x15530_size0x26893",
        "mgp_stage",
        "6852e35dfa7820987dbab65f70d25f75e763a9b6",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f3_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x15750_size0x2c92c",
        "mgp_stage",
        "a364c2ecf4001914fdc738d8f0d494e7ade6b8ac",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f4_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x159b0_size0x2e5af",
        "mgp_stage",
        "0e948e7aab1ade3484975fc9dd0d5f986d9487c0",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f5_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x15bf0_size0x2836c",
        "mgp_stage",
        "a002260fd90aec5b34e044ce532e12ef5a9093d8",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f6_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x15ec0_size0x1ad8b",
        "mgp_stage",
        "fdd75e9f57de9038c05474f130c104618bfb1cc8",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_st09f6_demo_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x15ec0_size0x1ad8b",
        "mgp_stage",
        "fdd75e9f57de9038c05474f130c104618bfb1cc8",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st09f6_demo_hi_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x16220_size0x2c2a7",
        "mgp_stage",
        "8a352c1d5bfb1f9ff66454aad79fa5fc930339bb",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st10_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x16660_size0x34374",
        "mgp_stage",
        "b5017eff4f60b131bf475148863c30d27676ea90",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st11f1_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x16970_size0x2aed6",
        "mgp_stage",
        "0ce4c7d485de29fda58d1e15dd577c35161d0168",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st11f2_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x16c40_size0x29ac9",
        "mgp_stage",
        "112f693b41c2a5e6ee3590cc90c589ffdd8c1325",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st11f3_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x16ef0_size0x25623",
        "mgp_stage",
        "fd47a45fe00eb5bef70de15a337454feea9d4b81",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st11f4_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x17180_size0x26a83",
        "mgp_stage",
        "2a5c2c704250ce82596d56f5011acacdcc6c6e42",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st11f5_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x17440_size0x4412e",
        "mgp_stage",
        "3261e38343c47a9ce5297817fcb6b0d3574dbc7f",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_st11f6_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x17760_size0x475a",
        "mgp_stage",
        "b19e0133955825fc3c824c8e56659e87bf38062c",
        SR_MODULE_GUEST,
        0x09b43c00u,
        &mga_stage_suspsave_dispatch_table,
    },
    {
        "disc0:/sce_lbn0x17760_size0x475a",
        "mgp_stage",
        "b19e0133955825fc3c824c8e56659e87bf38062c",
        SR_MODULE_GUEST,
        0x09b6c600u,
        &mga_stage_suspsave_hi_dispatch_table,
    },
};

void sr_mga_register_module_policy(void) {
    sr_module_set_policy(
        s_mga_modules,
        (uint32_t)(sizeof(s_mga_modules) / sizeof(s_mga_modules[0])));
}
