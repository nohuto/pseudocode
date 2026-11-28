/*
 * XREFs of ??1CFolder@@EAE@XZ @ 0x69CCAC0F
 * Callers:
 *     ??_GCFolder@@EAEPAXI@Z @ 0x69CCAD07 (--_GCFolder@@EAEPAXI@Z.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolder::~CFolder(CFolder *this)
{
  int v2; // ecx
  int v3; // ecx

  *(_DWORD *)this = &CFolder::`vftable'{for `Folder3'};
  *((_DWORD *)this + 1) = &CFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CFolder::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 4) = &CFolder::`vftable'{for `IShellService'};
  *((_DWORD *)this + 5) = &CFolder::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 10) = &CFolder::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 15);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 13);
  v2 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 19) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CoTaskMemFree(*((LPVOID *)this + 16));
  if ( *((_DWORD *)this + 17) )
  {
    IUnknown_SetSite(*((IUnknown **)this + 17), 0);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 17) + 8),
      *((_DWORD *)this + 17));
  }
  *((_DWORD *)this + 10) = &CObjectWithSite::`vftable';
  v3 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  *((_DWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 9);
}
