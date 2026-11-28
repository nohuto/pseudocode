/*
 * XREFs of ??_GCLibraryFolderContextMenu@@MAEPAXI@Z @ 0x69C999DD
 * Callers:
 *     ??_ECLibraryFolderContextMenu@@O7AEPAXI@Z @ 0x699B3CA0 (--_ECLibraryFolderContextMenu@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLibraryFolderContextMenu@@MAE@XZ @ 0x69C998D6 (--1CLibraryFolderContextMenu@@MAE@XZ.c)
 */

CLibraryFolderContextMenu *__thiscall CLibraryFolderContextMenu::`scalar deleting destructor'(
        CLibraryFolderContextMenu *this,
        char a2)
{
  CLibraryFolderContextMenu::~CLibraryFolderContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
