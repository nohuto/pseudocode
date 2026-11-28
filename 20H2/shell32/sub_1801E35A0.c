/*
 * XREFs of sub_1801E35A0 @ 0x1801E35A0
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_11 @ 0x1801E3968 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_11.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_12 @ 0x1801E3994 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_12.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_22 @ 0x1802F419C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_22.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x1802F41C8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_23.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_24 @ 0x180325C54 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_24.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_34 @ 0x180419D64 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_34.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_38 @ 0x18045B63C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_38.c)
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_46 @ 0x1805889A8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_46.c)
 *     sub_180588A2C @ 0x180588A2C (sub_180588A2C.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800C02D8 @ 0x1800C02D8 (sub_1800C02D8.c)
 *     sub_1801E3634 @ 0x1801E3634 (sub_1801E3634.c)
 */

__int64 __fastcall sub_1801E35A0(__int64 a1)
{
  __int64 result; // rax

  sub_1800C02D8((volatile signed __int32 **)(a1 + 304));
  result = sub_1801E3634(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
