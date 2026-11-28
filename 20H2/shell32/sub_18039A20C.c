/*
 * XREFs of sub_18039A20C @ 0x18039A20C
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_26 @ 0x18039A2A0 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_26.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_40 @ 0x1804B7F98 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_40.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_41 @ 0x1804C2C78 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_41.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_42 @ 0x1804C2CA4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_42.c)
 *     sub_1804C54C0 @ 0x1804C54C0 (sub_1804C54C0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18039A248 @ 0x18039A248 (sub_18039A248.c)
 *     sub_18039B980 @ 0x18039B980 (sub_18039B980.c)
 */

__int64 __fastcall sub_18039A20C(__int64 a1)
{
  __int64 result; // rax

  sub_18039B980(a1 + 304);
  result = sub_18039A248(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
