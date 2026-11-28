/*
 * XREFs of sub_1800B5D8C @ 0x1800B5D8C
 * Callers:
 *     sub_180014D94 @ 0x180014D94 (sub_180014D94.c)
 *     sub_180017DD8 @ 0x180017DD8 (sub_180017DD8.c)
 *     sub_18003C3C8 @ 0x18003C3C8 (sub_18003C3C8.c)
 *     sub_18003F7BC @ 0x18003F7BC (sub_18003F7BC.c)
 *     sub_180087A14 @ 0x180087A14 (sub_180087A14.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 *     sub_18011E818 @ 0x18011E818 (sub_18011E818.c)
 *     sub_180224F98 @ 0x180224F98 (sub_180224F98.c)
 *     sub_1802253FC @ 0x1802253FC (sub_1802253FC.c)
 *     sub_180226E98 @ 0x180226E98 (sub_180226E98.c)
 *     sub_180228870 @ 0x180228870 (sub_180228870.c)
 *     sub_1802902A0 @ 0x1802902A0 (sub_1802902A0.c)
 *     sub_18038FD44 @ 0x18038FD44 (sub_18038FD44.c)
 *     sub_18038FE14 @ 0x18038FE14 (sub_18038FE14.c)
 *     sub_18043A64C @ 0x18043A64C (sub_18043A64C.c)
 *     sub_1804BD544 @ 0x1804BD544 (sub_1804BD544.c)
 *     sub_1804BD830 @ 0x1804BD830 (sub_1804BD830.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B5D8C(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
