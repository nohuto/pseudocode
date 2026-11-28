/*
 * XREFs of ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x18001EB70
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x18001EB30 (-Release@CIncludeInLibraryContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CIncludeInLibraryContextMenu *__fastcall CIncludeInLibraryContextMenu::`scalar deleting destructor'(
        CIncludeInLibraryContextMenu *this,
        char a2)
{
  *(_QWORD *)this = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
  SafeRelease<IUpdatableItemSet>((char *)this + 48);
  SafeRelease<IUpdatableItemSet>((char *)this + 56);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x40uLL);
  return this;
}
