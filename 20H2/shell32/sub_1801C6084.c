/*
 * XREFs of sub_1801C6084 @ 0x1801C6084
 * Callers:
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_20 @ 0x18028D4C8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_20.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_28 @ 0x1803AFC34 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_28.c)
 *     sub_1803B0CA0 @ 0x1803B0CA0 (sub_1803B0CA0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1801C60C0 @ 0x1801C60C0 (sub_1801C60C0.c)
 *     sub_1801C7AA0 @ 0x1801C7AA0 (sub_1801C7AA0.c)
 */

__int64 __fastcall sub_1801C6084(__int64 a1)
{
  __int64 result; // rax

  sub_1801C7AA0(a1 + 304);
  result = sub_1801C60C0(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
