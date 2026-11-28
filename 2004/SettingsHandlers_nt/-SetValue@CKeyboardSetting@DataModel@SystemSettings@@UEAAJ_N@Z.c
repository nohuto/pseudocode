/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C44E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800C4144 (SystemSettings--DataModel--__SetValue.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800C48F8 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C6AA4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 *     ??$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7ec4157358eae680d0d639cfd1c975de_@@@Z @ 0x1800C7990 (--$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@-$CSingletonHelper@W4KeyboardSpecificOpt.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        unsigned __int8 a2)
{
  unsigned int v4; // r8d
  bool v5; // zf
  WCHAR *v6; // r8
  int v7; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v11; // [rsp+70h] [rbp+8h] BYREF
  char v12; // [rsp+74h] [rbp+Ch]
  int v13; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 241) != a2 )
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v14 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                       &v15);
      v4 = (unsigned int)v14;
    }
    v11 = 4;
    v12 = 0;
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_1803A3D00,
      0x136C84Bu,
      (v4 >> 8) & 1,
      (v4 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v11,
      0,
      3);
    v5 = !SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
    v6 = (WCHAR *)L"Software\\Microsoft\\TabletTip\\1.7";
    if ( !v5 )
      v6 = (WCHAR *)L"Software\\Microsoft\\Input\\Settings";
    v7 = SystemSettings::DataModel::__SetValue(a2, *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL), v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *((_BYTE *)this + 241) = a2;
  }
  v13 = 0;
  v14 = &v13;
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Notify<_lambda_7ec4157358eae680d0d639cfd1c975de_>(
    this,
    &v14);
  return 0LL;
}
