/*
 * XREFs of ?QueryInterface@CSummaryPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FEF60
 * Callers:
 *     ?QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127D30 (-QueryInterface@CSummaryPage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127D40 (-QueryInterface@CSummaryPage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127D50 (-QueryInterface@CSummaryPage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSummaryPage::QueryInterface(CSummaryPage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805803F0, a2, a3);
}
