/*
 * XREFs of ??1CLibraryLocationCommand@@EAE@XZ @ 0x69C98177
 * Callers:
 *     ??_GCLibraryLocationCommand@@EAEPAXI@Z @ 0x69C98270 (--_GCLibraryLocationCommand@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CLibraryLocationCommand::~CLibraryLocationCommand(CLibraryLocationCommand *this)
{
  *(_DWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  *((_DWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
