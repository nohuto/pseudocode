/*
 * XREFs of ??1CScopeDialog@@AAE@XZ @ 0x69A54C75
 * Callers:
 *     ?Release@CScopeDialog@@UAGKXZ @ 0x69A560B0 (-Release@CScopeDialog@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CScopeDialog::~CScopeDialog(CScopeDialog *this)
{
  int v2; // ecx
  HDPA *v3; // esi

  *(_DWORD *)this = &CScopeDialog::`vftable'{for `IScopeDialog'};
  *((_DWORD *)this + 1) = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_DWORD *)this + 2) = &CScopeDialog::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)this + 4) = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 24);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 13));
  SafeRelease<ICapabilities>((int *)this + 18);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
  v2 = *((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = (HDPA *)((char *)this + 80);
  if ( *((_DWORD *)this + 20) )
  {
    DPA_DestroyCallback(*v3, DPA_ILFreeCB<void>, 0);
    *v3 = 0;
  }
  ImageList_Destroy(*((HIMAGELIST *)this + 23));
  if ( *v3 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 20);
}
