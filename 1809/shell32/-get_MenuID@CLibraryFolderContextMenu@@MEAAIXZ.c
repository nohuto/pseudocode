/*
 * XREFs of ?get_MenuID@CLibraryFolderContextMenu@@MEAAIXZ @ 0x1804C94C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryFolderContextMenu::get_MenuID(CLibraryFolderContextMenu *this)
{
  return (unsigned int)(*((_DWORD *)this + 14) != 0) + 266;
}
