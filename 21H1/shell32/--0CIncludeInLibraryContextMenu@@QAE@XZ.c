/*
 * XREFs of ??0CIncludeInLibraryContextMenu@@QAE@XZ @ 0x69C99735
 * Callers:
 *     _CIncludeInLibraryContextMenu_CreateInstance@12 @ 0x69C9B6F0 (_CIncludeInLibraryContextMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CIncludeInLibraryContextMenu *__thiscall CIncludeInLibraryContextMenu::CIncludeInLibraryContextMenu(
        CIncludeInLibraryContextMenu *this)
{
  CIncludeInLibraryContextMenu *result; // eax

  *(_DWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *((_DWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
