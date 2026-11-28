/*
 * XREFs of AppCompat_RunDLLW @ 0x180223890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall AppCompat_RunDLLW(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax
  LPWSTR ArgsW; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = sub_180055790(pszPath, 260LL, a3);
  if ( result >= 0 )
  {
    ArgsW = PathGetArgsW(pszPath);
    PathRemoveArgsW(pszPath);
    result = StrCmpICW(pszPath, L"SCANDSKW");
    if ( !result )
      return sub_1800F5B38(hInstance, (LPCWSTR)0x380B, 0LL, (DLGPROC)sub_180220AF0, (LPARAM)ArgsW);
  }
  return result;
}
