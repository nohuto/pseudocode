/*
 * XREFs of ?GetFlightedValue@CortanaFeatureConfiguration@@YAJPEBGAEAUFeatureValue@1@AEAE@Z @ 0x18025ED64
 * Callers:
 *     ?GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z @ 0x18025ECC0 (-GetFeatureValue@CortanaFeatureConfiguration@@YAJPEBGP6A_NXZKAEAUFeatureValue@1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 */

__int64 __fastcall CortanaFeatureConfiguration::GetFlightedValue(
        const wchar_t *featureName,
        CortanaFeatureConfiguration::FeatureValue *featureValue,
        unsigned __int8 *fFlighted)
{
  HRESULT String; // ebx
  unsigned int v7; // edx
  __int64 v9; // rdx
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  unsigned int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v13; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t sourceString[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t pszDest[2048]; // [rsp+260h] [rbp+160h] BYREF
  void *retaddr; // [rsp+1298h] [rbp+1198h]

  pcbData = 4;
  *fFlighted = 0;
  pvData = 0;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\Flighting",
         L"Current",
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    return 0LL;
  }
  LODWORD(pdwType) = pvData;
  String = StringCchPrintfW(
             pszDest,
             0x800uLL,
             (wchar_t *)L"%s\\%d\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\Flighting",
             pdwType,
             featureName);
  if ( String < 0 )
  {
    v7 = 317;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "internal\\onecoreuapshell\\inc\\cortanafeatureconfiguration.h",
      String);
    return (unsigned int)String;
  }
  if ( featureValue->featureDataType < Boolean )
    goto LABEL_17;
  if ( featureValue->featureDataType > DWORD )
  {
    if ( featureValue->featureDataType == String )
    {
      memset_0(sourceString, 0, 0x208uLL);
      v13 = 520;
      if ( !RegGetValueW(HKEY_CURRENT_USER, pszDest, L"Value", 2u, 0LL, sourceString, &v13) )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( sourceString[v9] );
        String = WindowsCreateString(sourceString, v9, &featureValue->strFeatureValue);
        if ( String < 0 )
        {
          v7 = 348;
          goto LABEL_4;
        }
        goto LABEL_15;
      }
      return 0LL;
    }
LABEL_17:
    String = -2147024809;
    v7 = 355;
    goto LABEL_4;
  }
  pvData = 0;
  pcbData = 4;
  if ( !RegGetValueW(HKEY_CURRENT_USER, pszDest, L"Value", 0x10u, 0LL, &pvData, &pcbData) )
  {
    featureValue->dwFeatureValue = pvData;
LABEL_15:
    *fFlighted = 1;
  }
  return 0LL;
}
