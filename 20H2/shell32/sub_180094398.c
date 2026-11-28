/*
 * XREFs of sub_180094398 @ 0x180094398
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x180094118 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_3.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_21 @ 0x18028D4F4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_21.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_27 @ 0x1803AFC08 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_27.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_29 @ 0x1803F0480 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_29.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 * Callees:
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     sub_1800C78A0 @ 0x1800C78A0 (sub_1800C78A0.c)
 */

__int64 __fastcall sub_180094398(__int64 a1)
{
  __int64 result; // rax

  sub_1800C78A0(a1 + 304);
  result = sub_1800943D8(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
