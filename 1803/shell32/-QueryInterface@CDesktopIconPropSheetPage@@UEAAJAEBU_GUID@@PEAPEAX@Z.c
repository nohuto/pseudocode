/*
 * XREFs of ?QueryInterface@CDesktopIconPropSheetPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043CC40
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
  return QISearch(this, (LPCQITAB)&off_180535630, a2, a3);
}
