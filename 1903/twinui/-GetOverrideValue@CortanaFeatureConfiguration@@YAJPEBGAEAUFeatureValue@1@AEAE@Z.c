/*
 * XREFs of ?GetOverrideValue@CortanaFeatureConfiguration@@YAJPEBGAEAUFeatureValue@1@AEAE@Z @ 0x18025EF94
 * Callers:
 *     ?GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z @ 0x18025ECC0 (-GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CortanaFeatureConfiguration::GetOverrideValue(
        const wchar_t *featureName,
        CortanaFeatureConfiguration::FeatureValue *featureValue,
        unsigned __int8 *fOverride)
{
  __int64 v6; // rdx
  int String; // ebx
  unsigned int v8; // edx
  unsigned int cbFeatureValueBufferSize; // [rsp+40h] [rbp-248h] BYREF
  DWORD cbValue[3]; // [rsp+44h] [rbp-244h] BYREF
  wchar_t szFeatureValue[264]; // [rsp+50h] [rbp-238h] BYREF
  void *retaddr; // [rsp+288h] [rbp+0h]

  *fOverride = 0;
  if ( featureValue->featureDataType < Boolean )
    goto LABEL_13;
  if ( featureValue->featureDataType <= DWORD )
  {
    cbFeatureValueBufferSize = 0;
    cbValue[0] = 4;
    if ( !RegGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\Flighting\\Override",
            featureName,
            0x10u,
            0LL,
            &cbFeatureValueBufferSize,
            cbValue) )
    {
      featureValue->dwFeatureValue = cbFeatureValueBufferSize;
LABEL_11:
      *fOverride = 1;
    }
    return 0LL;
  }
  if ( featureValue->featureDataType != String )
  {
LABEL_13:
    String = -2147024809;
    v8 = 298;
    goto LABEL_14;
  }
  memset_0(szFeatureValue, 0, 0x208uLL);
  cbFeatureValueBufferSize = 520;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\Flighting\\Override",
         featureName,
         2u,
         0LL,
         szFeatureValue,
         &cbFeatureValueBufferSize) )
  {
    return 0LL;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( szFeatureValue[v6] );
  String = WindowsCreateString(szFeatureValue, v6, &featureValue->strFeatureValue);
  if ( String >= 0 )
    goto LABEL_11;
  v8 = 291;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "internal\\onecoreuapshell\\inc\\cortanafeatureconfiguration.h",
    String);
  return (unsigned int)String;
}
