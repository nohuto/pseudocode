/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x18002C760
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x18002C69C (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x18002C794 (--_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z.c)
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
