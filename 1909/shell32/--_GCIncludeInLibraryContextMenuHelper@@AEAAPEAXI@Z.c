/*
 * XREFs of ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x180019480
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180019450 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18001F17C (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(
        CIncludeInLibraryContextMenuHelper *this)
{
  struct INCLUDEINLIBRARYITEM **v2; // rsi
  unsigned int i; // edi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v2 = (struct INCLUDEINLIBRARYITEM **)((char *)this + 8);
  for ( i = 0; i < 0x20; ++i )
    _FreeIncludeInLibraryItem(*v2++);
  operator delete(this, 0x118uLL);
  return this;
}
