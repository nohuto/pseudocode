/*
 * XREFs of sub_18002DC50 @ 0x18002DC50
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18002DA60 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_0 @ 0x18002DC24 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_0.c)
 * Callees:
 *     sub_180026218 @ 0x180026218 (sub_180026218.c)
 *     sub_18002DC90 @ 0x18002DC90 (sub_18002DC90.c)
 */

__int64 __fastcall sub_18002DC50(__int64 a1)
{
  __int64 result; // rax

  sub_180026218((volatile signed __int32 **)(a1 + 304));
  result = sub_18002DC90(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
