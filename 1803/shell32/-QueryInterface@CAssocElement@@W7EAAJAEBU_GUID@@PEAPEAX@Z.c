/*
 * XREFs of ?QueryInterface@CAssocElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocElement::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocElement::QueryInterface((CAssocElement *)(a1 - 8), a2, a3);
}
