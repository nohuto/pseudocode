/*
 * XREFs of ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x1804C7408
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x1804C8180 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1804C8D4C (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(
        CIncludeInLibraryContextMenuHelper *this)
{
  HLOCAL *v2; // rsi
  unsigned int i; // edi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v2 = (HLOCAL *)((char *)this + 8);
  for ( i = 0; i < 0x20; ++i )
    _FreeIncludeInLibraryItem(*v2++);
  CZeroInitNew::operator delete(this);
  return this;
}
