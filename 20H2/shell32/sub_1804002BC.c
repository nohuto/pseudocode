/*
 * XREFs of sub_1804002BC @ 0x1804002BC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_30 @ 0x180400460 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_30.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_31 @ 0x18040048C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_31.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_32 @ 0x1804004B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_32.c)
 *     sub_180401730 @ 0x180401730 (sub_180401730.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1804002F8 @ 0x1804002F8 (sub_1804002F8.c)
 *     sub_180402270 @ 0x180402270 (sub_180402270.c)
 */

__int64 __fastcall sub_1804002BC(__int64 a1)
{
  __int64 result; // rax

  sub_180402270(a1 + 304);
  result = sub_1804002F8(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
