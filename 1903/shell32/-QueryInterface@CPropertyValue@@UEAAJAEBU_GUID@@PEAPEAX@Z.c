/*
 * XREFs of ?QueryInterface@CPropertyValue@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180008ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyValue::QueryInterface(CPropertyValue *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPropertyValue::QueryInterface'::`2'::qit, a2, a3);
}
