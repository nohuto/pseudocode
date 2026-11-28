/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801636A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064A10 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180064C08 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180064DAC (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065B6C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180068354 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800688EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4Rep.c)
 *     ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x180068EE4 (-SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18006A570 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180161550 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x180161A04 (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ??$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXAEB_N@Z @ 0x180163244 (--$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@.c)
 *     ?StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180163CB0 (-StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  int LockScreenEnabled; // eax
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // r8d
  bool *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v15; // rcx
  char v16; // [rsp+20h] [rbp-E0h] BYREF
  bool v17; // [rsp+21h] [rbp-DFh] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19[40]; // [rsp+30h] [rbp-D0h] BYREF
  CreativeFramework::LockScreenCreativeConfigHelpers *retaddr; // [rsp+188h] [rbp+88h]

  v18 = -2LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"LockScreenOverlayEnabledSetValue");
  v19[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v19);
  v16 = *((_BYTE *)this + 272);
  wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsageToService(v3, v2, v4);
  LOBYTE(v5) = v16;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(v5, v6, v7);
  v12 = retaddr;
  if ( LockScreenEnabled < 0 )
  {
    v13 = 163LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_12;
  }
  if ( v16 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(retaddr, v9, v10) )
    {
      LOBYTE(v14) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v15, v14);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(
      CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreenOverlay,
      v14);
  }
  else
  {
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
                          retaddr,
                          &v17,
                          0LL,
                          v11);
    v12 = retaddr;
    if ( LockScreenEnabled < 0 )
    {
      v13 = 181LL;
      goto LABEL_9;
    }
    if ( !v17 )
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(retaddr, 0LL);
  }
LABEL_12:
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(
    (__int64)v19,
    (__int64)&v16);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, 0);
  v19[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v19);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
}
