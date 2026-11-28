/*
 * XREFs of sub_18021026C @ 0x18021026C
 * Callers:
 *     sub_1801B3818 @ 0x1801B3818 (sub_1801B3818.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021026C(const WCHAR *a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // ebx
  const WCHAR *v5; // rax
  WCHAR *v6; // rdi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = a2;
  v3 = 0;
  v5 = StrChrW_0(a1, 0x25u);
  v6 = (WCHAR *)v5;
  if ( v5
    && !StrCmpNIW_0(v5, L"%userappdata%", 13)
    && SHGetSpecialFolderPathW_0(0LL, pszPath, 26, 1)
    && PathCchAppend(pszPath, 0x104uLL, v6 + 13) >= 0 )
  {
    return (unsigned int)sub_180055790(v6, (int)(((__int64)a1 + 2 * v2 - (__int64)v6) >> 1), (__int64)pszPath);
  }
  return v3;
}
