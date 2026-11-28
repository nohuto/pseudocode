/*
 * XREFs of ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x1800133A0
 * Callers:
 *     CIncludeInLibraryContextMenu_CreateInstance @ 0x1800132C0 (CIncludeInLibraryContextMenu_CreateInstance.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ @ 0x180123F20 (-Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ @ 0x180123F30 (-Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x1800133E0 (--_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::Release(CIncludeInLibraryContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CIncludeInLibraryContextMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}
