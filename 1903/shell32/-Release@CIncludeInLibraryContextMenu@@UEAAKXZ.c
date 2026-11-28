/*
 * XREFs of ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x18001EB30
 * Callers:
 *     CIncludeInLibraryContextMenu_CreateInstance @ 0x18001EA50 (CIncludeInLibraryContextMenu_CreateInstance.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ @ 0x180124A10 (-Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ @ 0x180124A20 (-Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x18001EB70 (--_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::Release(CIncludeInLibraryContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CIncludeInLibraryContextMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}
