/*
 * XREFs of ?GetFolderViewOptions@CExplorerBrowser@@UEAAJPEAW4FOLDERVIEWOPTIONS@@@Z @ 0x1800A0740
 * Callers:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ @ 0x18007A284 (-_GetFolderViewOptions@CDefView@@AEAA-AW4FOLDERVIEWOPTIONS@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetFolderViewOptions(enum FOLDERVIEWOPTIONS *this, enum FOLDERVIEWOPTIONS *a2)
{
  *a2 = this[93];
  return 0LL;
}
