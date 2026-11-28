/*
 * XREFs of PickIconDlg @ 0x180152BC0
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1803F4C00 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x18043C710 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180452EC0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045D100 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PickIconDlgWithTitle @ 0x180152EBC (PickIconDlgWithTitle.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return (int)PickIconDlgWithTitle(hwnd, cchIconPath, (__int64)piIconIndex) >= 0;
}
