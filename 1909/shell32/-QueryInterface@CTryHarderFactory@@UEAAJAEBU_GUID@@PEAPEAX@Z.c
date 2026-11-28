/*
 * XREFs of ?QueryInterface@CTryHarderFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180225D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTryHarderFactory::QueryInterface(CTryHarderFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CTryHarderFactory::QueryInterface'::`2'::qit, a2, a3);
}
