/*
 * XREFs of ?InitValue@CPropertyValue@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18014DF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyValue::InitValue(CPropertyValue *this, const struct tagPROPVARIANT *a2)
{
  return PropVariantCopy((PROPVARIANT *)((char *)this + 16), a2);
}
