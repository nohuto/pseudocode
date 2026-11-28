/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180018E10
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001A030 (-ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@COobeCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001A050 (-ShouldRun@COobeCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000D7F8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800162F0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // [rsp+20h] [rbp-18h]
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetCachedFeatureEnabledState(a1);
  LOBYTE(v4) = 3;
  v5 = 0;
  v6 = v4;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetFeaturePropertyCache'::`2'::data,
    11954839LL,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    v3);
}
