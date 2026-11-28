/*
 * XREFs of ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045B660
 * Callers:
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F82E0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F82F0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8300 (-QueryInterface@CLibraryPropSheetItemContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetContextMenu@CLibraryPropSheetItemContextMenu@@UEAAJPEAUIContextMenu@@PEAPEAU2@@Z @ 0x18045ABA0 (-GetContextMenu@CLibraryPropSheetItemContextMenu@@UEAAJPEAUIContextMenu@@PEAPEAU2@@Z.c)
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18045B6E0 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropSheetItemContextMenu::QueryInterface(
        CLibraryPropSheetItemContextMenu *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180505D20, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CLibraryPropSheetItemContextMenu::QueryInterface'::`5'::qit, riid, ppv);
  return result;
}
