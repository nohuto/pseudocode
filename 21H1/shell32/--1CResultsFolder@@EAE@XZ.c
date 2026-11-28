/*
 * XREFs of ??1CResultsFolder@@EAE@XZ @ 0x69BB1B75
 * Callers:
 *     ??_GCResultsFolder@@EAEPAXI@Z @ 0x69BB1D70 (--_GCResultsFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A (--1CIDLNode@@QAE@XZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AAEXXZ @ 0x69BB468A (-_RemoveFolders@CResultsFolder@@AAEXXZ.c)
 */

void __thiscall CResultsFolder::~CResultsFolder(CResultsFolder *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-20h]

  *(_DWORD *)this = &CResultsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_DWORD *)this + 4) = &CResultsFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 5) = &CResultsFolder::`vftable'{for `IShellIcon'};
  *((_DWORD *)this + 6) = &CResultsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 7) = &CResultsFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 8) = &CResultsFolder::`vftable'{for `IResultsFolderEx'};
  *((_DWORD *)this + 9) = &CResultsFolder::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 10) = &CResultsFolder::`vftable'{for `INewItemAdvisor'};
  *((_DWORD *)this + 11) = &CResultsFolder::`vftable'{for `IFolderType'};
  CResultsFolder::_RemoveFolders(this);
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 20);
  v2 = *((_DWORD *)this + 21);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), *((_DWORD *)this + 21));
  v3 = (void *)*((_DWORD *)this + 13);
  *((_DWORD *)this + 22) = 0;
  CoTaskMemFree(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CIDLNode::~CIDLNode((LPVOID *)this + 27);
  if ( *((_DWORD *)this + 20) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 20);
  *(_DWORD *)this = &CAggregatedUnknown::`vftable';
}
