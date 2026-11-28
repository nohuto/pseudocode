/*
 * XREFs of sub_18006E27C @ 0x18006E27C
 * Callers:
 *     sub_18006EB70 @ 0x18006EB70 (sub_18006EB70.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006E74C @ 0x18006E74C (sub_18006E74C.c)
 *     sub_18006EB3C @ 0x18006EB3C (sub_18006EB3C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006E27C(char *pszPath, void **ppv)
{
  const WCHAR *v3; // rbp
  IBindCtx *v4; // rbx
  __int64 v5; // rdi
  char *FirstFileW; // rdi
  HRESULT v7; // esi
  IBindCtx *pbc; // [rsp+20h] [rbp-2A8h] BYREF
  void *v10[3]; // [rsp+28h] [rbp-2A0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-288h] BYREF

  v10[1] = (void *)-2LL;
  v3 = (const WCHAR *)pszPath;
  *ppv = 0LL;
  v4 = 0LL;
  pbc = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)&pszPath[2 * v5] );
  if ( *(_WORD *)&pszPath[2 * v5 - 2] != 92 )
    goto LABEL_4;
  sub_18004D410(v10, pszPath, 0xFFFFFFFFFFFFFFFFuLL);
  sub_180058D2C((void **)&pbc, v10[0]);
  v4 = pbc;
  if ( !pbc )
  {
    v7 = -2147024882;
    goto LABEL_9;
  }
  v7 = PathCchRemoveBackslash((PWSTR)pbc, v5 + 1);
  v3 = (const WCHAR *)v4;
  if ( v7 >= 0 )
  {
LABEL_4:
    sub_18006EB3C(&pbc);
    FirstFileW = (char *)FindFirstFileW(v3, &FindFileData);
    if ( FirstFileW != (char *)-1LL )
      sub_18006E74C(&pbc, &FindFileData);
    v7 = SHCreateItemFromParsingName(v3, pbc, &stru_1805F4700, ppv);
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
    sub_18001DEC0((__int64 *)&pbc);
  }
LABEL_9:
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)v7;
}
