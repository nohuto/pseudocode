/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x180452378
 * Callers:
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x180452398 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1804523D0 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x180452420 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
