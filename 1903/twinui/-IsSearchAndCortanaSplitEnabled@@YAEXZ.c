/*
 * XREFs of ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025F24C
 * Callers:
 *     ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z @ 0x18025F308 (-IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z @ 0x18025ECC0 (-GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z.c)
 *     ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025F480 (-IsWideSearchBoxWidthEnabled@@YAEXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18025F8CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@CAX_NW4.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA?AW4Variant_SearchAndCortanaSplit@@W4VariantReportingKind@2@_N@Z @ 0x180268B6C (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_SearchAndCortanaSplit@@@wil@@SA-AW4V.c)
 *     ?getSharedFeatureTable@CortanaFeatureConfiguration@@YAPEAUFeatureBehaviorMap@1@XZ @ 0x180268D50 (-getSharedFeatureTable@CortanaFeatureConfiguration@@YAPEAUFeatureBehaviorMap@1@XZ.c)
 */

char __fastcall IsSearchAndCortanaSplitEnabled(bool a1, wil::ReportingKind a2, unsigned __int64 a3)
{
  bool v3; // dl
  wil::VariantReportingKind v4; // ecx
  char v5; // bl
  bool (__fastcall *v6)(); // rdx
  const wchar_t *v7; // rcx
  unsigned int v8; // r11d
  int v9; // r10d
  CortanaFeatureConfiguration::FeatureValue featureName; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  DWORD pulDeviceFamily; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::ReportUsageToService(a1, a2, a3);
  v5 = 1;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_SearchAndCortanaSplit>::__private_GetVariant(v4, v3) != SuppressExceptions )
    goto LABEL_6;
  CortanaFeatureConfiguration::getSharedFeatureTable();
  CortanaFeatureConfiguration::getSharedFeatureTable();
  v7 = CortanaFeatureConfiguration::getSharedFeatureTable()[3].featureName;
  if ( v9 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x196u,
      "internal\\onecoreuapshell\\inc\\cortanafeatureconfiguration.h",
      -2147024809);
    goto LABEL_7;
  }
  *(_QWORD *)&featureName.featureDataType = 0LL;
  featureName.strFeatureValue = 0LL;
  if ( (int)CortanaFeatureConfiguration::GetFeatureValue(v7, v6, v8, &featureName) >= 0 )
  {
    if ( featureName.dwFeatureValue )
    {
LABEL_6:
      if ( !IsWideSearchBoxWidthEnabled() )
        return 0;
    }
  }
LABEL_7:
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 3 && pulDeviceFamily != 9 )
    return 0;
  return v5;
}
