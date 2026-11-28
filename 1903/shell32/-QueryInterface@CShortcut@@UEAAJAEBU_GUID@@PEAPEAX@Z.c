/*
 * XREFs of ?QueryInterface@CShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180506450
 * Callers:
 *     ?QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801253B0 (-QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801253C0 (-QueryInterface@CShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShortcut::QueryInterface(CShortcut *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584CC0, a2, a3);
}
