/*
 * XREFs of ?QueryInterface@CEnumHandlers@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180255D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumHandlers::QueryInterface(CEnumHandlers *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CEnumProtocolHandlers::QueryInterface'::`2'::qit, a2, a3);
}
