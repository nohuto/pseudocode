/*
 * XREFs of ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x18002C794
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x18002C760 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(
        CIncludeInLibraryContextMenuHelper *this)
{
  unsigned int v2; // ebp
  LPVOID **v3; // rdi
  LPVOID *v4; // rsi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v2 = 0;
  v3 = (LPVOID **)((char *)this + 8);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x20 );
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
