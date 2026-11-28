/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180023E70
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180023DB0 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x180023EA0 (--_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::Release(
        CIncludeInLibraryContextMenuHelper *this,
        unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 66);
  if ( !v2 && this )
    CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(this, a2);
  return v2;
}
