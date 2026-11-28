/*
 * XREFs of sub_1800CA318 @ 0x1800CA318
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_6 @ 0x1800CAEC8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_6.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_36 @ 0x18042B00C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_36.c)
 * Callees:
 *     sub_1800C02AC @ 0x1800C02AC (sub_1800C02AC.c)
 *     sub_1800CA358 @ 0x1800CA358 (sub_1800CA358.c)
 */

__int64 __fastcall sub_1800CA318(__int64 a1)
{
  __int64 result; // rax

  sub_1800C02AC((volatile signed __int32 **)(a1 + 304));
  result = sub_1800CA358(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
