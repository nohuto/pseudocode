/*
 * XREFs of ?QueryInterface@CEnumOleUndoUnit@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180278830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumOleUndoUnit::QueryInterface(CEnumOleUndoUnit *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CEnumOleUndoUnit::QueryInterface'::`2'::qit, a2, a3);
}
