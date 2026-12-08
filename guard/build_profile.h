/* Generated from the reviewed compatibility profile. Run compatibility/manage.py generate. */
#ifndef EXALT_BUILD_PROFILE_H
#define EXALT_BUILD_PROFILE_H
#define EXALT_GAME_SHA256 "c891fd3627ad169a78f51dba6ec4c9364c1625ad499201d7c6667442f3bfafd8"
#define POTION_OFFSET 0xc2b9d0UL
#define POTION_OFFSET_NAME "OnQuickslotHotkeyPressedHandler"
#define POTION_OFFSET_OWNER "EquipmentManager"
#define POTION_OFFSET_NAMESPACE "DecaGames.RotMG.Managers.Equipment"
#define NEXUS_OFFSET 0x1fb0780UL
#define NEXUS_OFFSET_NAME "GGGHNGEJPDE"
#define NEXUS_OFFSET_OWNER "HJMBOMEHGDJ"
#define NEXUS_OFFSET_NAMESPACE ""
#define JOIN_OFFSET 0x1624230UL
#define JOIN_OFFSET_NAME "FDOIPKHKGNF"
#define JOIN_OFFSET_OWNER "IOPKEEBMGJK"
#define JOIN_OFFSET_NAMESPACE ""
#define JOIN_COOLDOWN_OFFSET 0x10021b0UL
#define JOIN_COOLDOWN_OFFSET_NAME "LMCLHOGGKKG"
#define JOIN_COOLDOWN_OFFSET_OWNER "FKALGHJIADI"
#define JOIN_COOLDOWN_OFFSET_NAMESPACE ""
#define HIT_REPORT_OFFSET 0x1fc4fc0UL
#define HIT_REPORT_OFFSET_NAME "NDACCDPJHBC"
#define HIT_REPORT_OFFSET_OWNER "HJMBOMEHGDJ"
#define HIT_REPORT_OFFSET_NAMESPACE ""
#define HIT_NOTIFY_OFFSET 0x1002f60UL
#define HIT_NOTIFY_OFFSET_NAME "FNEBPDEDIJP"
#define HIT_NOTIFY_OFFSET_OWNER "FKALGHJIADI"
#define HIT_NOTIFY_OFFSET_NAMESPACE ""
#define HP_ASSIGN_OFFSET 0x807400UL
#define HP_ASSIGN_OFFSET_NAME "NIDPCHCNDLJ"
#define HP_ASSIGN_OFFSET_OWNER "LKHPPBEGNOM"
#define HP_ASSIGN_OFFSET_NAMESPACE ""
#define DAMAGE_OFFSET 0x1450f90UL
#define DAMAGE_OFFSET_NAME "NGHDFBJLNFI"
#define DAMAGE_OFFSET_OWNER "HBEAKBIHANL"
#define DAMAGE_OFFSET_NAMESPACE ""
#define DEATH_SCREEN_OFFSET 0xa15500UL
#define DEATH_SCREEN_OFFSET_NAME "ShowDeathScreenPanel"
#define DEATH_SCREEN_OFFSET_OWNER "GuiManager"
#define DEATH_SCREEN_OFFSET_NAMESPACE "DecaGames.RotMG.Managers.GUI"
#define UPDATE_OFFSET 0x1fcd7f0UL
#define UPDATE_OFFSET_NAME "LDKKFMBNOCN"
#define UPDATE_OFFSET_OWNER "HJMBOMEHGDJ"
#define UPDATE_OFFSET_NAMESPACE ""
#define STATS_OFFSET 0x1fb33e0UL
#define STATS_OFFSET_NAME "NAMGODOEDBO"
#define STATS_OFFSET_OWNER "HJMBOMEHGDJ"
#define STATS_OFFSET_NAMESPACE ""
#define ENEMY_DAMAGE_OFFSET 0x806920UL
#define ENEMY_DAMAGE_OFFSET_NAME "FNEBPDEDIJP"
#define ENEMY_DAMAGE_OFFSET_OWNER "LKHPPBEGNOM"
#define ENEMY_DAMAGE_OFFSET_NAMESPACE ""
#define DAMAGE_MESSAGE_OFFSET 0x1fb2830UL
#define DAMAGE_MESSAGE_OFFSET_NAME "DJCPAGLIIBO"
#define DAMAGE_MESSAGE_OFFSET_OWNER "HJMBOMEHGDJ"
#define DAMAGE_MESSAGE_OFFSET_NAMESPACE ""
#define NEW_OBJECT_OFFSET 0x1fc8f30UL
#define NEW_OBJECT_OFFSET_NAME "AODEIADKBCC"
#define NEW_OBJECT_OFFSET_OWNER "HJMBOMEHGDJ"
#define NEW_OBJECT_OFFSET_NAMESPACE ""
#define REMOVE_OBJECT_OFFSET 0x1fb29f0UL
#define REMOVE_OBJECT_OFFSET_NAME "CGOAIMCNNON"
#define REMOVE_OBJECT_OFFSET_OWNER "HJMBOMEHGDJ"
#define REMOVE_OBJECT_OFFSET_NAMESPACE ""
#define STATUS_APPLY_OFFSET 0x1fc1780UL
#define STATUS_APPLY_OFFSET_NAME "DBCEHNAEDCH"
#define STATUS_APPLY_OFFSET_OWNER "HJMBOMEHGDJ"
#define STATUS_APPLY_OFFSET_NAMESPACE ""
#define NEW_TICK_OFFSET 0x1fcd7f0UL
#define NEW_TICK_OFFSET_NAME "LDKKFMBNOCN"
#define NEW_TICK_OFFSET_OWNER "HJMBOMEHGDJ"
#define NEW_TICK_OFFSET_NAMESPACE ""
#define DAMAGE_CALLER 0x1454152UL
#define NOTIFY_CALLER 0x1454364UL
#define NOTIFY_CALLER_ALT 0x14542c0UL
#define ZERO_HP_CALLER 0x1fce9c4UL
#ifdef EXALT_PROFILE_HOOK_BYTES
static const unsigned char nexus_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x53,0x48,0x83,0xec,0x48,0x49,0x89,0xfe};
static const unsigned char report_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x54,0x53,0x41,0x89,0xd7};
static const unsigned char notify_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x50};
#ifdef HIT_PROBE_TEST
#define hp_prologue notify_prologue
#else
static const unsigned char hp_prologue[]={0x55,0x48,0x89,0xe5,0x89,0xb7,0x0c,0x02,0x00,0x00,0x48,0x8b,0x07,0x48,0x8b,0x88,0x88,0x08,0x00,0x00};
#endif
static const unsigned char damage_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x53,0x48,0x83,0xec,0x18,0xf3,0x0f,0x11,0x45,0xe0};
#ifdef HIT_PROBE_TEST
#define death_prologue notify_prologue
#else
static const unsigned char death_prologue[]={0x55,0x48,0x89,0xe5,0x48,0x8b,0xbf,0x40,0x01,0x00,0x00,0x48,0x85,0xff};
#endif
static const unsigned char update_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x48,0x83,0xec,0x28};
static const unsigned char stats_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x48,0x81,0xec,0x98,0x00,0x00,0x00};
static const unsigned char enemydamage_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x48,0x83,0xec,0x68};
static const unsigned char damagemessage_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x50};
static const unsigned char newobject_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x50};
static const unsigned char removeobject_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x53,0x50,0x41,0x89,0xf6,0x48,0x89,0xfb};
static const unsigned char statusapply_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x48,0x83,0xec,0x68};
static const unsigned char newtick_prologue[]={0x55,0x48,0x89,0xe5,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x53,0x48,0x83,0xec,0x28};
#endif
#endif
