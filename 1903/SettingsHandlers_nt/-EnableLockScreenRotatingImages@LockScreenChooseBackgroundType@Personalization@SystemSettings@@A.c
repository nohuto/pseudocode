/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801608EC
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180160810 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180068354 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800688EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4Rep.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x180068954 (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18006A570 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800DB758 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ @ 0x18016045C (-CUserInfo_RevokeAllAppsWritePermission@@YAJXZ.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180161550 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x180161A04 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163024 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // bl
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v8; // rcx
  int LockScreenEnabled; // edi
  bool *v10; // r9
  __int64 v11; // rdx
  const unsigned __int16 *v13; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v14; // rcx
  bool v15; // r8
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v18; // rcx
  bool v19; // r8
  const struct _TlgProvider_t *v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  bool v22; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+34h] [rbp-44h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v25; // [rsp+58h] [rbp-20h]
  int v26; // [rsp+60h] [rbp-18h]
  int v27; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = a2;
  wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsageToService((__int64)this, a2, a3);
  LOBYTE(v4) = v3;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v4, v5, v6);
  if ( LockScreenEnabled < 0 )
  {
    v11 = 324LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    return (unsigned int)LockScreenEnabled;
  }
  if ( v3 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(v8, v7) )
    {
      LOBYTE(v13) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v14, v13, v15);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(
      CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreen,
      v13);
    goto LABEL_13;
  }
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v8, 0LL, &v22, v10);
  if ( LockScreenEnabled < 0 )
  {
    v11 = 341LL;
    goto LABEL_3;
  }
  if ( !v22 )
  {
    CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v18, 0LL, v19);
LABEL_13:
    if ( v3 )
    {
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        L"SlideshowEnabled",
        0);
      SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
      CUserInfo_RevokeAllAppsWritePermission();
    }
    goto LABEL_15;
  }
  SystemSettings::Personalization::SetSpotlightSessionContextParameters(
    CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreenOverlay,
    v17);
LABEL_15:
  v20 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<SettingsHandlersLogging>::get(
                                            v16,
                                            lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                        + 8);
  if ( *(_DWORD *)v20 > 5u )
  {
    if ( TlgKeywordOn(v20, 0x200000000000uLL) )
    {
      v27 = 0;
      v23 = v3;
      v25 = &v23;
      v26 = 4;
      TlgWrite(v21, &unk_1802DFD5E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
