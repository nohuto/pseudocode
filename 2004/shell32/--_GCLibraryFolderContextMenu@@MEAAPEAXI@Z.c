/*
 * XREFs of ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x1804EFF70
 * Callers:
 *     ??_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z @ 0x1801376B0 (--_ECLibraryFolderContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804EFF0C (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 */

CLibraryFolderContextMenu *__fastcall CLibraryFolderContextMenu::`scalar deleting destructor'(
        CLibraryFolderContextMenu *this,
        char a2)
{
  CLibraryFolderContextMenu::~CLibraryFolderContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
