/*
 * XREFs of sub_180214C00 @ 0x180214C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180214C00(IShellFolder *a1, unsigned __int16 *a2, const IID *a3, void **a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-4D8h] BYREF
  _DWORD v13[148]; // [rsp+40h] [rbp-4C8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+290h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+2B0h] [rbp-258h] BYREF

  v8 = -2147467263;
  v9 = sub_1800A9940(a1, a2, (__int64)a3, 1744830464);
  if ( (v9 & 0x40000000) == 0
    || (v8 = SHELL32_757((__int64)a1, (__int64)a2, 0x8000LL, pszName, 0x104u), v8 < 0)
    || (memset(&v13[1], 0, 0x24CuLL),
        v13[0] = (v9 >> 25) & 0x10,
        v8 = sub_1800BABF0(pszName, (__int64)v13, v10, (LPITEMIDLIST *)&pv),
        v8 < 0)
    || (v8 = sub_180030950((LPCITEMIDLIST)pv, 0LL, (__int64)a3, a4), CoTaskMemFree(pv), v8 < 0) )
  {
    if ( (v9 & 0x28000000) != 0 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, a3, a4);
    }
  }
  return (unsigned int)v8;
}
