/*
 * XREFs of sub_180269ED8 @ 0x180269ED8
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_18 @ 0x18026A010 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_18.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180269F6C @ 0x180269F6C (sub_180269F6C.c)
 *     sub_18026CAA4 @ 0x18026CAA4 (sub_18026CAA4.c)
 */

__int64 __fastcall sub_180269ED8(__int64 a1)
{
  __int64 result; // rax

  sub_18026CAA4(a1 + 304);
  result = sub_180269F6C(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
