/*
 * XREFs of ??_ECLibraryPropSheetItemContextMenu@@MAEPAXI@Z @ 0x69C9F327
 * Callers:
 *     ??_ECLibraryPropSheetItemContextMenu@@O7AEPAXI@Z @ 0x699B3D60 (--_ECLibraryPropSheetItemContextMenu@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MAE@XZ @ 0x69C9F222 (--1CLibraryPropSheetItemContextMenu@@MAE@XZ.c)
 */

CLibraryPropSheetItemContextMenu *__thiscall CLibraryPropSheetItemContextMenu::`vector deleting destructor'(
        CLibraryPropSheetItemContextMenu *this,
        char a2)
{
  CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
