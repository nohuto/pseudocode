/*
 * XREFs of sub_1C0025A28 @ 0x1C0025A28
 * Callers:
 *     sub_1C0025B10 @ 0x1C0025B10 (sub_1C0025B10.c)
 *     sub_1C0025D3C @ 0x1C0025D3C (sub_1C0025D3C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0025A28(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1768) )
    *(_QWORD *)(a1 + 1768) = ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * a2, 0x42696350u);
}
