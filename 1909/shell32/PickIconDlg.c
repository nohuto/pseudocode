/*
 * XREFs of PickIconDlg @ 0x180194BB0
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180464B64 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804B1DE0 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C7C80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D1CE0 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     PickIconDlgWithTitle @ 0x180194F18 (PickIconDlgWithTitle.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return (int)PickIconDlgWithTitle(hwnd, cchIconPath, (__int64)piIconIndex) >= 0;
}
