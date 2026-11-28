/*
 * XREFs of ??_ECIncludeInLibraryContextMenu@@EAEPAXI@Z @ 0x69C99950
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@UAGKXZ @ 0x69C9A500 (-Release@CIncludeInLibraryContextMenu@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIncludeInLibraryContextMenu@@EAE@XZ @ 0x69C9986B (--1CIncludeInLibraryContextMenu@@EAE@XZ.c)
 */

CIncludeInLibraryContextMenu *__thiscall CIncludeInLibraryContextMenu::`vector deleting destructor'(
        CIncludeInLibraryContextMenu *this,
        char a2)
{
  CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
