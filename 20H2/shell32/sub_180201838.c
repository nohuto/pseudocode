/*
 * XREFs of sub_180201838 @ 0x180201838
 * Callers:
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800AAC24 @ 0x1800AAC24 (sub_1800AAC24.c)
 *     sub_1801E8EC4 @ 0x1801E8EC4 (sub_1801E8EC4.c)
 */

_BOOL8 __fastcall sub_180201838(__int64 a1, __int64 a2)
{
  char *v2; // rbp
  char *v3; // r14
  BOOL v4; // esi
  LPCITEMIDLIST pidl1[3]; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v2 = (char *)a2;
  v3 = (char *)a1;
  v4 = sub_1800AAC24(a1, a2, -4);
  if ( v4 )
  {
    sub_1801E8EC4(v3, 1, pidl1);
    sub_1801E8EC4(v2, 1, &pidl2);
    if ( pidl2 )
      v2 = (char *)pidl2;
    if ( pidl1[0] )
      v3 = (char *)pidl1[0];
    v4 = ILIsEqual((LPCITEMIDLIST)v3, (LPCITEMIDLIST)v2);
    CoTaskMemFree((LPVOID)pidl2);
    CoTaskMemFree((LPVOID)pidl1[0]);
  }
  return v4;
}
