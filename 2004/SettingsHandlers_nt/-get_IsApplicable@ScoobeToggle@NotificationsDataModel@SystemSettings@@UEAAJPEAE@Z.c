/*
 * XREFs of ?get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B79A0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004DD20 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005C7B8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeSettingsToggle@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B83A4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScoobeSettingsToggle@@@d.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::get_IsApplicable(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  struct wil::details::IFunctorHost *v4; // r8
  unsigned __int8 v5; // dl
  int v7; // [rsp+40h] [rbp-29h] BYREF
  __int16 v8; // [rsp+44h] [rbp-25h]
  _QWORD v9[3]; // [rsp+48h] [rbp-21h] BYREF
  struct DiagnosticsInfo v10; // [rsp+60h] [rbp-9h] BYREF
  const char *v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+70h] [rbp+7h]
  __int16 v13; // [rsp+78h] [rbp+Fh]
  _BYTE v14[8]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+9Ch] [rbp+33h]
  struct DiagnosticsInfo retaddr; // [rsp+C8h] [rbp+5Fh]
  char v19; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int8 v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetImpl'::`2'::impl;
  v10 = retaddr;
  v11 = "shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\notifications.cpp";
  v19 = 0;
  v13 = 70;
  v12 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v21 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_ScoobeSettingsToggle>::GetImpl'::`2'::impl,
                       v14);
    v2 = v21;
  }
  v7 = 0;
  BYTE4(v21) = 3;
  v8 = WORD2(v21);
  LODWORD(v21) = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3C80,
    0x13C2C4Cu,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    3);
  v9[0] = off_18026D8E0;
  v9[1] = &v19;
  v9[2] = &v20;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v15, 20720716LL, &v10);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v15, v4);
  v5 = v20;
  if ( v16 )
    *(_DWORD *)(v16 + 16) = v17;
  *a2 = v5;
  return 0LL;
}
