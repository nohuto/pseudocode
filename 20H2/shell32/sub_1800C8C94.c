/*
 * XREFs of sub_1800C8C94 @ 0x1800C8C94
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_5 @ 0x1800C8C68 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_5.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18052642C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_45.c)
 * Callees:
 *     sub_1800C4F70 @ 0x1800C4F70 (sub_1800C4F70.c)
 *     sub_1800C8CD4 @ 0x1800C8CD4 (sub_1800C8CD4.c)
 */

__int64 __fastcall sub_1800C8C94(__int64 a1)
{
  __int64 result; // rax

  sub_1800C4F70((volatile signed __int32 **)(a1 + 304));
  result = sub_1800C8CD4(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
