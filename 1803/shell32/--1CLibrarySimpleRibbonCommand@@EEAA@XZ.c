/*
 * XREFs of ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x180452398
 * Callers:
 *     ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x180452480 (--_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(CLibrarySimpleRibbonCommand *this)
{
  *(_QWORD *)this = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(this);
}
