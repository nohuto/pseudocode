/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C2AA8
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C2790 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C2960 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C29A0 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     SystemSettings::DataModel::__GetValue @ 0x1800C25EC (SystemSettings--DataModel--__GetValue.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800C2C58 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C4E04 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 *     wcscmp_0 @ 0x18023A172 (wcscmp_0.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  unsigned int v4; // r8d
  bool v5; // zf
  const WCHAR *v6; // rdx
  char v7; // r9
  unsigned __int8 v8; // r8
  const WCHAR *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  bool IsTsf3Setting; // al
  _DWORD v13[6]; // [rsp+40h] [rbp-18h] BYREF
  int v14; // [rsp+80h] [rbp+28h] BYREF
  char v15; // [rsp+84h] [rbp+2Ch]
  __int64 v16; // [rsp+88h] [rbp+30h] BYREF
  __int64 v17; // [rsp+90h] [rbp+38h]
  char v18; // [rsp+98h] [rbp+40h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( !wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v13[0] = 1;
    v13[1] = 2;
    v16 = 0LL;
    if ( (int)PolicyManager_GetPolicy(L"TextInput", L"AllowHardwareKeyboardTextSuggestions", v13, &v16) < 0 )
    {
      *((_BYTE *)this + 240) = 0;
      v3 = 0;
    }
    else
    {
      if ( *(_DWORD *)(v16 + 16) == 1 )
      {
        v3 = 0;
      }
      else
      {
        *((_BYTE *)this + 241) = 0;
        v3 = 1;
      }
      *((_BYTE *)this + 240) = v3;
    }
    if ( !v3 )
    {
      v4 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v17 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                           &v18);
        v4 = v17;
      }
      v14 = 4;
      v15 = 0;
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_1803A2C00,
        0x136C84Bu,
        (v4 >> 8) & 1,
        (v4 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v14,
        0,
        3);
      v5 = !SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v6 = L"Software\\Microsoft\\TabletTip\\1.7";
      if ( !v5 )
        v6 = L"Software\\Microsoft\\Input\\Settings";
      v7 = 0;
      v8 = 0;
      v9 = *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL);
LABEL_20:
      *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(v9, v6, v8, v7);
    }
  }
  else
  {
    v10 = *(_QWORD *)(v1 + 40);
    if ( !v10 || (unsigned int)NlsCheckPolicy(v10, 256LL) != 1260 )
    {
      v11 = *((_QWORD *)this + 11);
      *((_BYTE *)this + 240) = 0;
      IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
      v8 = *(_BYTE *)(v11 + 48);
      v6 = L"Software\\Microsoft\\TabletTip\\1.7";
      v7 = 1;
      if ( IsTsf3Setting )
        v6 = L"Software\\Microsoft\\Input\\Settings";
      v9 = *(const WCHAR **)(v11 + 32);
      goto LABEL_20;
    }
    *((_WORD *)this + 120) = 1;
  }
  *((_BYTE *)this + 242) = 1;
}
