/*
 * XREFs of sub_1C0060B44 @ 0x1C0060B44
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C004D3C4 @ 0x1C004D3C4 (sub_1C004D3C4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0060B44(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
}
