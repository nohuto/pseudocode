/*
 * XREFs of sub_1800E067C @ 0x1800E067C
 * Callers:
 *     sub_18001F74C @ 0x18001F74C (sub_18001F74C.c)
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_180084AE0 @ 0x180084AE0 (sub_180084AE0.c)
 *     sub_1800AE400 @ 0x1800AE400 (sub_1800AE400.c)
 *     sub_1800AE4DC @ 0x1800AE4DC (sub_1800AE4DC.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1801F3690 @ 0x1801F3690 (sub_1801F3690.c)
 *     sub_18020B050 @ 0x18020B050 (sub_18020B050.c)
 *     sub_18023E4D8 @ 0x18023E4D8 (sub_18023E4D8.c)
 *     sub_1802431B0 @ 0x1802431B0 (sub_1802431B0.c)
 *     sub_1802B5F80 @ 0x1802B5F80 (sub_1802B5F80.c)
 *     sub_1802B6630 @ 0x1802B6630 (sub_1802B6630.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_18032EBA0 @ 0x18032EBA0 (sub_18032EBA0.c)
 *     sub_18032F4D0 @ 0x18032F4D0 (sub_18032F4D0.c)
 *     sub_180331750 @ 0x180331750 (sub_180331750.c)
 *     sub_180389914 @ 0x180389914 (sub_180389914.c)
 *     sub_1803899A0 @ 0x1803899A0 (sub_1803899A0.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_1803BFFA0 @ 0x1803BFFA0 (sub_1803BFFA0.c)
 *     sub_1803C0634 @ 0x1803C0634 (sub_1803C0634.c)
 *     sub_1803C0A88 @ 0x1803C0A88 (sub_1803C0A88.c)
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 *     sub_1804320FC @ 0x1804320FC (sub_1804320FC.c)
 *     sub_18045ECFC @ 0x18045ECFC (sub_18045ECFC.c)
 *     sub_18045ED84 @ 0x18045ED84 (sub_18045ED84.c)
 *     sub_18047CE00 @ 0x18047CE00 (sub_18047CE00.c)
 *     sub_18047DD84 @ 0x18047DD84 (sub_18047DD84.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 */

__int64 __fastcall sub_1800E067C(__int64 *a1, const void *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_1800A25B0(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
