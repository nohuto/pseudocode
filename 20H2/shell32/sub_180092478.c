/*
 * XREFs of sub_180092478 @ 0x180092478
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18009244C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_2.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_10 @ 0x1801E3928 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_10.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 * Callees:
 *     sub_1800924B8 @ 0x1800924B8 (sub_1800924B8.c)
 *     sub_1800C78F8 @ 0x1800C78F8 (sub_1800C78F8.c)
 */

__int64 __fastcall sub_180092478(__int64 a1)
{
  __int64 result; // rax

  sub_1800C78F8(a1 + 304);
  result = sub_1800924B8(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
