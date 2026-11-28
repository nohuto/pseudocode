/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800943E0
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180093FA0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementF.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsSearchCFR@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18009427C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsSearchCFR@@@deta.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  enum FEATURE_ENABLED_STATE (*v2)(unsigned int, enum FEATURE_CHANGE_TIME, int *); // rax
  int v3; // edi
  int v5; // r8d
  unsigned __int16 v6; // ax
  int v7; // edx
  unsigned int v8; // r8d
  int v9; // edx
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // r8d
  _QWORD *result; // rax
  __int64 v14; // [rsp+50h] [rbp+8h]
  int v15; // [rsp+58h] [rbp+10h] BYREF
  __int16 v16; // [rsp+5Ch] [rbp+14h]
  signed __int32 v17; // [rsp+68h] [rbp+20h] BYREF

  BYTE5(v14) = BYTE5(a1);
  v2 = g_wil_details_internalGetFeatureEnabledState;
  v3 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState || (v2 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))v2)(21228112LL, 0LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = 8 * v5;
  v7 = (2 * (_WORD)v5) & 0x100;
  v8 = v5 & 0xFFFFFF3F;
  v9 = ((unsigned __int8)v7 ^ (unsigned __int8)(32 * v8)) & 0x60 ^ ((unsigned __int16)v7 ^ v6) & 0x200 ^ v7;
  if ( v8 )
  {
    v11 = 0;
    if ( v8 == 2 )
      v11 = 16;
    v10 = v9 & 0xFFFFFFEF | v11;
  }
  else
  {
    v10 = v9 | 0x10;
  }
  *(_DWORD *)a2 = v10;
  if ( (v10 & 0x10) != 0 )
  {
    v12 = `wil::Feature<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetCachedFeatureEnabledState(
                         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsSearchCFR>::GetImpl'::`2'::impl,
                         &v17);
      v12 = v14;
    }
    v15 = 0;
    BYTE4(v14) = 3;
    v16 = WORD2(v14);
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_180398AE8,
      0x1400A73u,
      (v12 >> 8) & 1,
      (v12 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v15,
      1,
      0);
    v3 = 8;
  }
  *(_DWORD *)a2 &= ~8u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
