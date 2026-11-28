/*
 * XREFs of ?GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800215D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyValue::GetValue(CPropertyValue *this, struct tagPROPVARIANT *a2)
{
  return PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 16));
}
