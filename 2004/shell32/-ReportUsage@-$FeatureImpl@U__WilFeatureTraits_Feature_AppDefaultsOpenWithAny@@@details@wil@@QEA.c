/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800265E8
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1800264D0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180021C88 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180075AAC (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD, _QWORD, int *, int, int, __int64, __int64))wil_details_FeatureReporting_ReportUsageToService)(
           a1 + 2,
           14482024LL,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           &v9,
           v6,
           v3,
           1LL,
           v8);
}
