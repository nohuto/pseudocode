/*
 * XREFs of ?QueryInterface@CShellFolderView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028A50
 * Callers:
 *     ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1800284D0 (-Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unadvise@CConnectionPoint@@UEAAJK@Z @ 0x180028720 (-Unadvise@CConnectionPoint@@UEAAJK@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180079EA0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8750 (-QueryInterface@CShellFolderView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8760 (-QueryInterface@CShellFolderView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8770 (-QueryInterface@CShellFolderView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8780 (-QueryInterface@CShellFolderView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8790 (-QueryInterface@CShellFolderView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F87A0 (-QueryInterface@CShellFolderView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderView::QueryInterface(CShellFolderView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E5AC0, a2, a3);
}
