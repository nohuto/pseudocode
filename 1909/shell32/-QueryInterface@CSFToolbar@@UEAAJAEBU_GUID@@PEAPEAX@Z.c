/*
 * XREFs of ?QueryInterface@CSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180513E00
 * Callers:
 *     ?QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801252C0 (-QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801252D0 (-QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801252E0 (-QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801252F0 (-QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125300 (-QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125310 (-QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFToolbar::QueryInterface(CSFToolbar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584E60, a2, a3);
}
