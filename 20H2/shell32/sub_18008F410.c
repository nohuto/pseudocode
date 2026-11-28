/*
 * XREFs of sub_18008F410 @ 0x18008F410
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_1 @ 0x18008EE64 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_1.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_19 @ 0x18026CE58 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_19.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C0D04 @ 0x1800C0D04 (sub_1800C0D04.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 */

void __fastcall sub_18008F410(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800C0D04(a1 + 304);
  sub_1800B5E90(a1 + 280);
  sub_180084290(a1 + 96);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    *(_DWORD *)(a1 + 56) = 2;
    v3 = sub_18008F344(v2, sub_18010E470);
    sub_1801E2FE0(v3[1], a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
