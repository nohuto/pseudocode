/*
 * XREFs of ??_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z @ 0x1804F65AC
 * Callers:
 *     ??_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z @ 0x180137770 (--_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804F64D4 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 */

CLibraryPropSheetItemContextMenu *__fastcall CLibraryPropSheetItemContextMenu::`scalar deleting destructor'(
        CLibraryPropSheetItemContextMenu *this,
        char a2)
{
  CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
