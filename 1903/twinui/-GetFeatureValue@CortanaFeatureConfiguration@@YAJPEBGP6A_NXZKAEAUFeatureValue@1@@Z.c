/*
 * XREFs of ?GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z @ 0x18025ECC0
 * Callers:
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025F24C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025F480 (-IsWideSearchBoxWidthEnabled@@YAEXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFlightedValue@CortanaFeatureConfiguration@@YAJPEBGAEAUFeatureValue@1@AEAE@Z @ 0x18025ED64 (-GetFlightedValue@CortanaFeatureConfiguration@@YAJPEBGAEAUFeatureValue@1@AEAE@Z.c)
 *     ?GetOverrideValue@CortanaFeatureConfiguration@@YAJPEBGAEAUFeatureValue@1@AEAE@Z @ 0x18025EF94 (-GetOverrideValue@CortanaFeatureConfiguration@@YAJPEBGAEAUFeatureValue@1@AEAE@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CortanaFeatureConfiguration::GetFeatureValue(
        const wchar_t *featureName,
        bool (__fastcall *defaultValue)(),
        unsigned int featureValue,
        CortanaFeatureConfiguration::FeatureValue *a4)
{
  HRESULT OverrideValue; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool (__fastcall *fFlighted)(); // [rsp+38h] [rbp+10h] OVERLAPPED BYREF

  fFlighted = defaultValue;
  LOBYTE(fFlighted) = 0;
  OverrideValue = CortanaFeatureConfiguration::GetOverrideValue(featureName, a4, (unsigned __int8 *)&fFlighted);
  if ( OverrideValue < 0 )
  {
    v8 = 369;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "internal\\onecoreuapshell\\inc\\cortanafeatureconfiguration.h",
      OverrideValue);
    return (unsigned int)OverrideValue;
  }
  if ( !(_BYTE)fFlighted )
  {
    LOBYTE(fFlighted) = 0;
    OverrideValue = CortanaFeatureConfiguration::GetFlightedValue(featureName, a4, (unsigned __int8 *)&fFlighted);
    if ( OverrideValue < 0 )
    {
      v8 = 377;
      goto LABEL_3;
    }
    if ( !(_BYTE)fFlighted )
      a4->dwFeatureValue = featureValue;
  }
  return 0LL;
}
