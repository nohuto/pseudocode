/*
 * XREFs of ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025E270
 * Callers:
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025E03C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z @ 0x18025DAB0 (-GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025E6BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x18026796C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA-AW4V.c)
 *     ?getSharedFeatureTable@CortanaFeatureConfiguration@@YAPEAUFeatureBehaviorMap@1@XZ @ 0x180267B50 (-getSharedFeatureTable@CortanaFeatureConfiguration@@YAPEAUFeatureBehaviorMap@1@XZ.c)
 */

char __fastcall IsWideSearchBoxWidthEnabled(__int64 a1, __int64 a2)
{
  CortanaFeatureConfiguration *v2; // rcx
  CortanaFeatureConfiguration *v3; // rcx
  CortanaFeatureConfiguration *v4; // rcx
  char v5; // bl
  const unsigned __int16 *v6; // rdx
  WCHAR *v7; // rcx
  unsigned int v8; // r11d
  int v9; // r10d
  struct CortanaFeatureConfiguration::FeatureValue *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::ReportUsageToService(a1, a2);
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::__private_GetVariant() == 2 )
    return 1;
  CortanaFeatureConfiguration::getSharedFeatureTable(v2);
  CortanaFeatureConfiguration::getSharedFeatureTable(v3);
  v5 = 0;
  v7 = (WCHAR *)*((_QWORD *)CortanaFeatureConfiguration::getSharedFeatureTable(v4) + 9);
  if ( v9 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x196,
      (__int64)"internal\\onecoreuapshell\\inc\\cortanafeatureconfiguration.h",
      (const char *)0x80070057LL);
    return v5;
  }
  v11[0] = 0LL;
  v11[1] = 0LL;
  if ( (int)CortanaFeatureConfiguration::GetFeatureValue(v7, v6, (bool (*)(void))v8, (__int64)v11) >= 0 )
  {
    if ( HIDWORD(v11[0]) )
      return 1;
  }
  return v5;
}
