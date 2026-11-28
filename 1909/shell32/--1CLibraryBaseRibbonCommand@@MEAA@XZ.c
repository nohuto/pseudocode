/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x1804C72F4
 * Callers:
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804C7318 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1804C7360 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x1804C73C0 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
