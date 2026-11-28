/*
 * XREFs of sub_180268CDC @ 0x180268CDC
 * Callers:
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180268C04 @ 0x180268C04 (sub_180268C04.c)
 */

__int64 __fastcall sub_180268CDC(const WCHAR *a1, __int64 a2, LPWSTR *a3, LPWSTR *a4)
{
  LPWSTR ArgsW; // rax
  const WCHAR *v7; // rbx
  HRESULT v8; // edi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  if ( (unsigned int)sub_180268C04(a1, a2, pszPath) )
  {
    ArgsW = PathGetArgsW(pszPath);
    v7 = ArgsW;
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  PathUnquoteSpacesW(pszPath);
  v8 = SHStrDupW(pszPath, a3);
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      v8 = SHStrDupW(v7, a4);
      if ( v8 < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v8;
}
