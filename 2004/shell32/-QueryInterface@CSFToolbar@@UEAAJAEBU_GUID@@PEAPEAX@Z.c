/*
 * XREFs of ?QueryInterface@CSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053DFC0
 * Callers:
 *     ?QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138AC0 (-QueryInterface@CSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138AD0 (-QueryInterface@CSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138AE0 (-QueryInterface@CSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138AF0 (-QueryInterface@CSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138B00 (-QueryInterface@CSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138B10 (-QueryInterface@CSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSFToolbar::QueryInterface(CSFToolbar *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF8F0, a2, a3);
}
