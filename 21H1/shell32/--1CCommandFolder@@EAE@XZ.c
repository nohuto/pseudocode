/*
 * XREFs of ??1CCommandFolder@@EAE@XZ @ 0x698EBCAF
 * Callers:
 *     ??_ECCommandFolder@@EAEPAXI@Z @ 0x698EBC48 (--_ECCommandFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEXXZ @ 0x698C7F2B (-RemoveAll@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCommandFolder::~CCommandFolder(CCommandFolder *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-1Ch]

  v3 = (void *)*((_DWORD *)this + 8);
  *(_DWORD *)this = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 3) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 5) = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  CoTaskMemFree(v3);
  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAll((void **)this + 9);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((char *)this + 20);
  *((_DWORD *)this + 3) = &CObjectWithSite::`vftable';
  v2 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
