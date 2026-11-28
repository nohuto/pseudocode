/*
 * XREFs of ?QueryInterface@CBackPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E7CA0
 * Callers:
 *     ?QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137610 (-QueryInterface@CBackPropSheetPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137620 (-QueryInterface@CBackPropSheetPage@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137630 (-QueryInterface@CBackPropSheetPage@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackPropSheetPage::QueryInterface(CBackPropSheetPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF0F0, a2, a3);
}
