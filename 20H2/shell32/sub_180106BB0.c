/*
 * XREFs of sub_180106BB0 @ 0x180106BB0
 * Callers:
 *     sub_180106A34 @ 0x180106A34 (sub_180106A34.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180106BB0(char *a1, WCHAR *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // edi
  int v8; // edx
  int v9; // r9d
  PWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = -1LL;
  *a2 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a1[2 * v4] );
  sub_18004D410(&pszPath, a1, v4 + 1);
  if ( !pszPath )
  {
    v6 = -2147024882;
    v8 = 2008;
    v9 = -2147024882;
LABEL_15:
    sub_18006CA9C(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      v9);
    goto LABEL_11;
  }
  v5 = PathCchAddBackslash(pszPath, v4 + 2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = v5;
    v8 = 2009;
    goto LABEL_15;
  }
  if ( GetVolumeNameForVolumeMountPointW(pszPath, a2, 0x32u) )
  {
    do
      ++v3;
    while ( a2[v3] );
    if ( v3 && a2[v3 - 1] == 92 )
      a2[v3 - 1] = 0;
  }
  v6 = 0;
LABEL_11:
  if ( pszPath )
    CoTaskMemFree(pszPath);
  return v6;
}
