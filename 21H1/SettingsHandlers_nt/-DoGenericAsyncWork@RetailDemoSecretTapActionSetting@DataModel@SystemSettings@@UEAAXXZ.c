/*
 * XREFs of ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18018EA10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007CF9C (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18018EB3C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18021C588 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 pcbData; // [rsp+60h] [rbp+20h] BYREF
  int pvData; // [rsp+68h] [rbp+28h] BYREF
  int v7; // [rsp+70h] [rbp+30h] BYREF
  __int16 v8; // [rsp+74h] [rbp+34h]
  char v9; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(pcbData) = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
    L"Enabled",
    0x20010010u,
    0LL,
    &pvData,
    (LPDWORD)&pcbData);
  if ( pvData )
  {
    v2 = `wil::Feature<__WilFeatureTraits_Feature_InclusiveRetailDemoOobe>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_InclusiveRetailDemoOobe>::GetImpl'::`2'::impl & 2) == 0 )
    {
      pcbData = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InclusiveRetailDemoOobe>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_InclusiveRetailDemoOobe>::GetImpl'::`2'::impl,
                             &v9);
      v2 = pcbData;
    }
    v7 = 0;
    BYTE4(pcbData) = 3;
    v8 = WORD2(pcbData);
    LODWORD(pcbData) = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_1803A2EC8,
      0x876F66u,
      (v2 >> 8) & 1,
      (v2 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v7,
      1,
      3);
    ActivateApplicationForLaunch(v3, L"ms-cxh://RDXRACSKUINCLUSIVE");
  }
  else if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                   *((_QWORD *)this + 29),
                   (__int64)L"RetailDemoConfirm") < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
      (const char *)0x80004005LL);
  }
  *((_QWORD *)this + 29) = 0LL;
}
