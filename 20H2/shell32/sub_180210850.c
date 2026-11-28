/*
 * XREFs of sub_180210850 @ 0x180210850
 * Callers:
 *     sub_18021087C @ 0x18021087C (sub_18021087C.c)
 *     sub_1802AD9B0 @ 0x1802AD9B0 (sub_1802AD9B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180210850(const PROPVARIANT *a1, GUID *a2)
{
  *a2 = stru_180602260;
  if ( a1->vt )
    return PropVariantToGUID(a1, a2);
  else
    return -2147023728;
}
