/*
 * XREFs of ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180050D60
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078AB0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentInfo(struct IViewSettings **this, struct FOLDERSETTINGS *a2)
{
  enum FOLDERFLAGS FolderFlags; // eax
  bool v5; // zf

  a2->ViewMode = IViewSettings_GetViewMode(this[163]);
  FolderFlags = IViewSettings_GetFolderFlags(this[163]);
  v5 = a2->ViewMode == 2;
  a2->fFlags = FolderFlags;
  if ( v5 && (unsigned int)IsAppCompatModeEnabled(20LL) )
    a2->ViewMode = 1;
  return 0LL;
}
