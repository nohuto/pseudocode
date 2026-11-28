/*
 * XREFs of sub_1800B50AC @ 0x1800B50AC
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_4 @ 0x1800B4CEC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_16 @ 0x180259808 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_16.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_39 @ 0x180471D5C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_39.c)
 * Callees:
 *     sub_1800B50EC @ 0x1800B50EC (sub_1800B50EC.c)
 *     sub_1800C78CC @ 0x1800C78CC (sub_1800C78CC.c)
 */

__int64 __fastcall sub_1800B50AC(__int64 a1)
{
  __int64 result; // rax

  sub_1800C78CC(a1 + 304);
  result = sub_1800B50EC(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
