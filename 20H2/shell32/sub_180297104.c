/*
 * XREFs of sub_180297104 @ 0x180297104
 * Callers:
 *     sub_1802963B8 @ 0x1802963B8 (sub_1802963B8.c)
 *     sub_18041AB34 @ 0x18041AB34 (sub_18041AB34.c)
 * Callees:
 *     sub_180298784 @ 0x180298784 (sub_180298784.c)
 */

HRESULT __fastcall sub_180297104(const PROPVARIANT *a1, void *a2)
{
  if ( a1->vt != 65 )
    return PropVariantToBuffer(a1, a2, 0x250u);
  sub_180298784(a2, a2, a1->bstrblobVal.pData, a1->ulVal);
  return 0;
}
