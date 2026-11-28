/*
 * XREFs of ?QueryInterface@CShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052FE60
 * Callers:
 *     ?QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801380C0 (-QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801380D0 (-QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShortcut::QueryInterface(CShortcut *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF7B0, a2, a3);
}
