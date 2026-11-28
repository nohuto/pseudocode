/*
 * XREFs of sub_18025B780 @ 0x18025B780
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_8 @ 0x180123D60 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_8.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_17 @ 0x18025B910 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_17.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18025B7BC @ 0x18025B7BC (sub_18025B7BC.c)
 *     sub_180266180 @ 0x180266180 (sub_180266180.c)
 */

__int64 __fastcall sub_18025B780(__int64 a1)
{
  __int64 result; // rax

  sub_180266180(a1 + 304);
  result = sub_18025B7BC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
