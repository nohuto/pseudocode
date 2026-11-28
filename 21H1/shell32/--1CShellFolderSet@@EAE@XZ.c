/*
 * XREFs of ??1CShellFolderSet@@EAE@XZ @ 0x698D5AF7
 * Callers:
 *     ?Release@CShellFolderSet@@UAGKXZ @ 0x698D5A90 (-Release@CShellFolderSet@@UAGKXZ.c)
 *     ??_GCShellFolderSet@@EAEPAXI@Z @ 0x69971CA0 (--_GCShellFolderSet@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellFolderSet::~CShellFolderSet(CShellFolderSet *this)
{
  bool v2; // zf
  int v3; // ecx
  HDPA *v4; // esi

  v2 = *((_DWORD *)this + 18) == 0;
  *(_DWORD *)this = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *((_DWORD *)this + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  if ( !v2 )
    SHChangeNotifyDeregister(*((_DWORD *)this + 18));
  if ( *((_DWORD *)this + 17) )
    DestroyWindow(*((HWND *)this + 17));
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  v3 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  SafeRelease<ICapabilities>((int *)this + 10);
  v4 = (HDPA *)((char *)this + 56);
  if ( *((_DWORD *)this + 14) )
  {
    DPA_DestroyCallback(
      *v4,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v4 = 0;
  }
  SafeRelease<IFolderFilter>((int *)this + 12);
  if ( *v4 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 14);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
