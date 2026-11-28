/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MAE@XZ @ 0x69973CEC
 * Callers:
 *     ??0CIncludeInLibraryCommand@@QAE@PAUIShellItem@@@Z @ 0x69C980AF (--0CIncludeInLibraryCommand@@QAE@PAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_DWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
