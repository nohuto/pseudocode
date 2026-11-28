/*
 * XREFs of sub_180325BC0 @ 0x180325BC0
 * Callers:
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_25 @ 0x180325C80 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_25.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_37 @ 0x180440474 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_37.c)
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180325BFC @ 0x180325BFC (sub_180325BFC.c)
 *     sub_1803285B8 @ 0x1803285B8 (sub_1803285B8.c)
 */

__int64 __fastcall sub_180325BC0(__int64 a1)
{
  __int64 result; // rax

  sub_1803285B8(a1 + 304);
  result = sub_180325BFC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
