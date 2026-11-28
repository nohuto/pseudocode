/*
 * XREFs of sub_180471DC0 @ 0x180471DC0
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 * Callees:
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHRemoveLocalizedName @ 0x18022E5E0 (SHRemoveLocalizedName.c)
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 */

__int64 __fastcall sub_180471DC0(int **a1, __int64 a2, unsigned __int16 *a3)
{
  const ITEMIDLIST **v6; // rax
  const ITEMIDLIST **v7; // rbx
  __int64 v8; // rcx
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  sub_180009300(dword_1806DB900, 1u);
  v6 = sub_1800091BC(a1, (__int64)a3, 1, &v11);
  v7 = v6;
  if ( v6 )
  {
    if ( sub_1800A8188(*v6, -1091633108) )
    {
      memset(pszPath, 0, 0x208uLL);
      sub_1804795E8(v8, a2, *v7, pszPath);
      sub_1800AA5A0(*a1, v11);
      if ( pszPath[0] )
      {
        SHRemoveLocalizedName(pszPath);
        DeleteFileW(pszPath);
      }
    }
  }
  v9 = -1;
  pv = SHELL32_20(a3);
  v14 = 0LL;
  v13 = 0LL;
  if ( pv )
  {
    v9 = sub_1800A25B0((__int64)*a1, 0x7FFFFFFF, &pv);
    if ( v9 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
