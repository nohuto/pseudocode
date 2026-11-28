/*
 * XREFs of GetDefaultIconImageName @ 0x180152860
 * Callers:
 *     PutIconsInList @ 0x180152F8C (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x180012A5C (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

HRESULT __fastcall GetDefaultIconImageName(STRSAFE_LPWSTR pszDest)
{
  HRESULT result; // eax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(Filename, 0, 0x208uLL);
  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  result = PathUnExpandEnvStringsW(Filename, pszDest, 0x104u);
  if ( !result )
    return StringCchCopyW(pszDest, 0x104uLL, Filename);
  return result;
}
