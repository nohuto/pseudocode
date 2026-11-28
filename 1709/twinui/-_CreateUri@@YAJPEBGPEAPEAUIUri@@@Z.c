/*
 * XREFs of ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z @ 0x180496910
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180496C6C (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 */

HRESULT __fastcall _CreateUri(const wchar_t *pszAppxUri, IUri **ppUri)
{
  HRESULT result; // eax
  DWORD cchResult[4]; // [rsp+40h] [rbp-1028h] BYREF
  wchar_t szUriBuffer[2048]; // [rsp+50h] [rbp-1018h] BYREF

  *ppUri = 0LL;
  result = CoInternetCombineUrl(L"ms-appx:///", pszAppxUri, 0x8000000u, szUriBuffer, 0x800u, cchResult, 0);
  if ( result >= 0 )
    return CreateUri(szUriBuffer, 0x4000u, 0LL, ppUri);
  return result;
}
