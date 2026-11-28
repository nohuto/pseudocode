/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180120704
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x1801202D0 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000189C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180081100 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18011E7A4 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18011EBB0 (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18011EED4 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x18011F110 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x18011F66C (-StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFr.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011F774 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180120D34 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180121020 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180121CCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18013AB54 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  int v2; // edi
  __int64 v3; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  __int64 v5; // rdx
  int LockScreenEnabled; // eax
  const unsigned __int16 *v7; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v8; // rcx
  bool *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v13; // rcx
  const unsigned __int16 *v14; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v15; // rcx
  LSTATUS Key; // eax
  signed int v17; // ecx
  const struct _tlgProvider_t *v18; // r10
  bool v20[8]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hkey[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp-90h] BYREF
  int v23; // [rsp+98h] [rbp-70h]
  int *v24; // [rsp+A0h] [rbp-68h]
  int *v25; // [rsp+A8h] [rbp-60h]
  int v26; // [rsp+B0h] [rbp-58h] BYREF
  char v27; // [rsp+B4h] [rbp-54h]
  int v28; // [rsp+D8h] [rbp-30h] BYREF
  const char *v29; // [rsp+E0h] [rbp-28h]
  __int64 v30; // [rsp+E8h] [rbp-20h]
  char v31; // [rsp+F0h] [rbp-18h]
  __int64 v32; // [rsp+F8h] [rbp-10h]
  _BYTE v33[144]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v34; // [rsp+190h] [rbp+88h]
  __int128 v35; // [rsp+198h] [rbp+90h]
  __int64 v36; // [rsp+1A8h] [rbp+A0h]
  _BYTE v37[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  HKEY *v38; // [rsp+1D8h] [rbp+D0h]
  __int64 v39; // [rsp+1E0h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v2 = a2;
  v22[1] = 0LL;
  v22[2] = v22;
  v22[3] = 0LL;
  v23 = 0;
  v24 = &v28;
  v25 = &v26;
  v26 = 0;
  v27 = 0;
  v31 = 0;
  v28 = 0;
  v29 = "LockScreenSettingsSetSpotlightActivity";
  v30 = 0LL;
  v32 = 1LL;
  v34 = 0LL;
  memset_0(v33, 0, sizeof(v33));
  v35 = 0LL;
  v36 = 0LL;
  v22[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v22,
    v2);
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    v3);
  LOBYTE(v4) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v4, v5);
  v10 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v11 = 326LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_23;
  }
  if ( (_BYTE)v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(v8, v7) )
    {
      LOBYTE(v12) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v13, v12);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(
      (SystemSettings::Personalization *)&CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreen,
      v12);
    goto LABEL_13;
  }
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v8, 0LL, v20, v9);
  v10 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v11 = 343LL;
    goto LABEL_9;
  }
  if ( !v20[0] )
  {
    CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v15, 0LL);
LABEL_13:
    if ( (_BYTE)v2 )
    {
      LODWORD(hkey[0]) = 0;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        L"SlideshowEnabled",
        4u,
        (BYTE *)hkey,
        4u);
      SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
              0,
              0LL,
              1u,
              0x2001Fu,
              0LL,
              hkey,
              0LL);
      v17 = (unsigned __int16)Key | 0x80070000;
      if ( Key <= 0 )
        v17 = Key;
      if ( v17 >= 0 )
      {
        SHDeleteKeyW(hkey[0], 0LL);
        RegCloseKey(hkey[0]);
      }
    }
    goto LABEL_18;
  }
  SystemSettings::Personalization::SetSpotlightSessionContextParameters(
    (SystemSettings::Personalization *)&CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreenOverlay,
    v14);
LABEL_18:
  v18 = SettingsHandlersLogging::Provider();
  if ( *(_DWORD *)v18 > 5u
    && (*((_QWORD *)v18 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v18 + 3) & 0x200000000000LL) == *((_QWORD *)v18 + 3) )
  {
    LODWORD(hkey[0]) = v2;
    v38 = hkey;
    v39 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v18,
      (unsigned __int8 *)dword_18032AFC2,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v22,
    0LL);
  v10 = 0;
LABEL_23:
  v22[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(v22);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return v10;
}
