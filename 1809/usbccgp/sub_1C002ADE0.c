/*
 * XREFs of sub_1C002ADE0 @ 0x1C002ADE0
 * Callers:
 *     sub_1C002AD88 @ 0x1C002AD88 (sub_1C002AD88.c)
 *     sub_1C002B6B4 @ 0x1C002B6B4 (sub_1C002B6B4.c)
 *     sub_1C002B7E4 @ 0x1C002B7E4 (sub_1C002B7E4.c)
 *     sub_1C002B8CC @ 0x1C002B8CC (sub_1C002B8CC.c)
 * Callees:
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

__m128 *__fastcall sub_1C002ADE0(__m128 *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1->m128_u64[1];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)a1[1].m128_u64[1];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)a1[2].m128_u64[1];
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)a1[3].m128_u64[1];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return sub_1C000D000(a1, 0, 0x50uLL);
}
