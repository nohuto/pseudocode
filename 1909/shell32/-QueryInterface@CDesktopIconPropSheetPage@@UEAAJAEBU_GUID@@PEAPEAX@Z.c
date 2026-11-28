/*
 * XREFs of ?QueryInterface@CDesktopIconPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B2390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopIconPropSheetPage::QueryInterface(
        CDesktopIconPropSheetPage *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805B0940, a2, a3);
}
