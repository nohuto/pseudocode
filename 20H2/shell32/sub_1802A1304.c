/*
 * XREFs of sub_1802A1304 @ 0x1802A1304
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

bool __fastcall sub_1802A1304(__int64 a1, const WCHAR *a2)
{
  char v4; // di
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  __int64 nSize; // [rsp+20h] [rbp-448h]
  WCHAR ReturnedString[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  memset(pszPathOut, 0, 0x208uLL);
  v4 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") >= 0 )
  {
    memset(ReturnedString, 0, 0x208uLL);
    GetPrivateProfileStringW(L"AutoRun", L"CustomEvent", &pszStart, ReturnedString, 0x104u, pszPathOut);
    if ( ReturnedString[0] )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( ReturnedString[v6] );
      return (int)sub_180062A10((__int64)ReturnedString, v5, ReturnedString, v6, nSize, (char **)(a1 + 32)) >= 0;
    }
  }
  return v4;
}
