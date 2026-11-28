/*
 * XREFs of sub_180023210 @ 0x180023210
 * Callers:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

HRESULT __fastcall sub_180023210(__int64 a1, const PROPVARIANT *a2)
{
  void *v4; // rcx

  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    sub_1800A75B0(v4);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)(a1 + 32));
  return PropVariantCopy((PROPVARIANT *)(a1 + 32), a2);
}
