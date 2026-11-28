/*
 * XREFs of ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1804C7910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x1804C78A4 (--1CLibraryBaseRibbonCommand@@MEAA@XZ.c)
 */

CIncludeInLibraryCommand *__fastcall CIncludeInLibraryCommand::`scalar deleting destructor'(
        CIncludeInLibraryCommand *this,
        char a2)
{
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
