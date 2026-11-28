/*
 * XREFs of sub_1804F0770 @ 0x1804F0770
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_44 @ 0x1804F6F18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_44.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1804F07AC @ 0x1804F07AC (sub_1804F07AC.c)
 *     sub_1804F2058 @ 0x1804F2058 (sub_1804F2058.c)
 */

__int64 __fastcall sub_1804F0770(__int64 a1)
{
  __int64 result; // rax

  sub_1804F2058(a1 + 304);
  result = sub_1804F07AC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
