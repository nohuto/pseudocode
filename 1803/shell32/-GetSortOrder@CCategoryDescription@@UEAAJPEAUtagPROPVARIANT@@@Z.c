/*
 * XREFs of ?GetSortOrder@CCategoryDescription@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801CC490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryDescription::GetSortOrder(CCategoryDescription *this, struct tagPROPVARIANT *a2)
{
  return PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 56));
}
