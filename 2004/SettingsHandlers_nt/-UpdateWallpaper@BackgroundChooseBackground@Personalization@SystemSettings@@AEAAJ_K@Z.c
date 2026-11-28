/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180107150
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180106660 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CF5B4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180102924 (-StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010475C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180106C78 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180107484 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1801075D0 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B924 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135074 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  SystemSettings::Personalization::BackgroundChooseBackground *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // edi
  SystemSettings::Personalization::BackgroundChooseBackground *v15; // rcx
  int v16; // eax
  int v17; // edi
  LPVOID ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+50h] [rbp-B0h]
  int *v21; // [rsp+58h] [rbp-A8h]
  int *v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h] BYREF
  char v24; // [rsp+6Ch] [rbp-94h]
  int v25; // [rsp+90h] [rbp-70h] BYREF
  const char *v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  char v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  _BYTE v30[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+148h] [rbp+48h]
  __int128 v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  ppv[1] = (LPVOID)-2LL;
  v19[1] = 0LL;
  v19[2] = v19;
  v19[3] = 0LL;
  v20 = 0;
  v21 = &v25;
  v22 = &v23;
  v23 = 0;
  v24 = 0;
  v28 = 0;
  v25 = 0;
  v26 = "BackgroundChooseBackgroundUpdateWallpaper";
  v27 = 0LL;
  v29 = 1LL;
  v31 = 0LL;
  memset_0(v30, 0, sizeof(v30));
  v32 = 0LL;
  v33 = 0LL;
  v19[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v19,
    a2);
  if ( !*((_BYTE *)this + 240) )
    *((_BYTE *)this + 240) = (int)UpdateWallpaperTransition(0LL) >= 0;
  if ( !a2 )
  {
    v7 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v4);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 475LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_14;
    }
    ppv[0] = 0LL;
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 478LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v11);
      goto LABEL_35;
    }
    v8 = -2147467259;
    v13 = -2147467259;
    if ( !ppv[0]
      || (v13 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv[0] + 144LL))(ppv[0], 1LL), v13 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v13);
      v8 = v13;
LABEL_35:
      SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
      goto LABEL_14;
    }
    if ( !ppv[0] || (v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 96LL))(ppv[0], 0LL), v8 < 0) )
    {
      v11 = (unsigned int)v8;
      v12 = 480LL;
      goto LABEL_33;
    }
LABEL_12:
    SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
    goto LABEL_13;
  }
  if ( a2 != 2 )
  {
    if ( a2 != 1 )
      goto LABEL_13;
    v7 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 490LL;
      goto LABEL_25;
    }
    ppv[0] = 0LL;
    v16 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v8 = v16;
    if ( v16 < 0 )
    {
      v11 = (unsigned int)v16;
      v12 = 493LL;
      goto LABEL_33;
    }
    v8 = -2147467259;
    v17 = -2147467259;
    if ( !ppv[0]
      || (v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 144LL))(ppv[0], 0LL), v17 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v17);
      v8 = v17;
      goto LABEL_35;
    }
    if ( !ppv[0] || (v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 96LL))(ppv[0], 0LL), v8 < 0) )
    {
      v11 = (unsigned int)v8;
      v12 = 495LL;
      goto LABEL_33;
    }
    goto LABEL_12;
  }
  v7 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 484LL;
    goto LABEL_25;
  }
  v7 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 486LL;
    goto LABEL_25;
  }
LABEL_13:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v19,
    0LL,
    v5,
    v6);
  v8 = 0;
LABEL_14:
  v19[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return (unsigned int)v8;
}
