/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x1804EE164
 * Callers:
 *     _CLibraryLocationCommand::CLibraryLocationCommand_::_1_::dtor$0 @ 0x1804EE132 (_CLibraryLocationCommand--CLibraryLocationCommand_--_1_--dtor$0.c)
 *     ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x1804EE194 (--1CLibrarySimpleRibbonCommand@@EEAA@XZ.c)
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x1804EE1D0 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x1804EE230 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 *     _s_CreateCIncludeInLibraryCommand_::_1_::dtor$1 @ 0x1804EF847 (_s_CreateCIncludeInLibraryCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
