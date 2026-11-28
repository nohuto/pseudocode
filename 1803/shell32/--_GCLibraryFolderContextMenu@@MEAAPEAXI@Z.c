/*
 * XREFs of ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x180454380
 * Callers:
 *     ??_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z @ 0x1800F8130 (--_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18045425C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 */

CLibraryFolderContextMenu *__fastcall CLibraryFolderContextMenu::`scalar deleting destructor'(
        CLibraryFolderContextMenu *this,
        char a2)
{
  CLibraryFolderContextMenu::~CLibraryFolderContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
