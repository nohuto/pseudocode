/*
 * XREFs of sub_18021D8F8 @ 0x18021D8F8
 * Callers:
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_14 @ 0x1802351A8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_14.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_15 @ 0x1802351D4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_15.c)
 *     sub_180237974 @ 0x180237974 (sub_180237974.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_35 @ 0x180427060 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_35.c)
 *     sub_18042708C @ 0x18042708C (sub_18042708C.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18021D934 @ 0x18021D934 (sub_18021D934.c)
 *     sub_1802235E8 @ 0x1802235E8 (sub_1802235E8.c)
 */

__int64 __fastcall sub_18021D8F8(__int64 a1)
{
  __int64 result; // rax

  sub_1802235E8(a1 + 304);
  result = sub_18021D934(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
