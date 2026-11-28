/*
 * XREFs of ??_GCIncludeInLibraryContextMenuHelper@@AAEPAXI@Z @ 0x69C99974
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UAGKXZ @ 0x69C9A530 (-Release@CIncludeInLibraryContextMenuHelper@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_FreeIncludeInLibraryItem@@YGXPAUINCLUDEINLIBRARYITEM@@@Z @ 0x69C9AE13 (-_FreeIncludeInLibraryItem@@YGXPAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

CIncludeInLibraryContextMenuHelper *__thiscall CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(
        CIncludeInLibraryContextMenuHelper *this,
        unsigned int a2)
{
  char *v3; // edi
  int v4; // ebx
  struct INCLUDEINLIBRARYITEM *v6; // [esp+0h] [ebp-1Ch]

  v3 = (char *)this + 4;
  *(_DWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v4 = 32;
  do
  {
    _FreeIncludeInLibraryItem(v6);
    v3 += 4;
    --v4;
  }
  while ( v4 );
  operator delete(this);
  return this;
}
