/*
 * XREFs of sub_1802117E0 @ 0x1802117E0
 * Callers:
 *     sub_180219428 @ 0x180219428 (sub_180219428.c)
 *     SHELL32_898 @ 0x18022D940 (SHELL32_898.c)
 *     sub_18022FAA0 @ 0x18022FAA0 (sub_18022FAA0.c)
 *     sub_1802744E8 @ 0x1802744E8 (sub_1802744E8.c)
 *     sub_1802B5790 @ 0x1802B5790 (sub_1802B5790.c)
 *     sub_1802B85B0 @ 0x1802B85B0 (sub_1802B85B0.c)
 *     sub_180434AF8 @ 0x180434AF8 (sub_180434AF8.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __fastcall sub_1802117E0(unsigned int *a1, unsigned int a2)
{
  if ( a2 >= *a1 )
    return 0LL;
  else
    return ILCombine((LPCITEMIDLIST)((char *)a1 + a1[1]), (LPCITEMIDLIST)((char *)a1 + a1[a2 + 2]));
}
