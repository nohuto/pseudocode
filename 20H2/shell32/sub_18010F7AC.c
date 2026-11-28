/*
 * XREFs of sub_18010F7AC @ 0x18010F7AC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_7 @ 0x18010F780 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_7.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_9 @ 0x1801E383C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_9.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_18010F7EC @ 0x18010F7EC (sub_18010F7EC.c)
 *     sub_180110AA4 @ 0x180110AA4 (sub_180110AA4.c)
 */

__int64 __fastcall sub_18010F7AC(__int64 a1)
{
  __int64 result; // rax

  sub_180110AA4(a1 + 304);
  result = sub_18010F7EC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
