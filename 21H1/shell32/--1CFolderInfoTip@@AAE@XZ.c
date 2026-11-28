/*
 * XREFs of ??1CFolderInfoTip@@AAE@XZ @ 0x69BA864D
 * Callers:
 *     ?Release@CFolderInfoTip@@UAGKXZ @ 0x69BA8BC0 (-Release@CFolderInfoTip@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolderInfoTip::~CFolderInfoTip(CFolderInfoTip *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
  v2 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 1) = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_DWORD *)this + 2) = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 3) = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
  *((_DWORD *)this + 4) = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IUnknown>((ElementWrapper **)this + 7);
  if ( *((_DWORD *)this + 77) )
    FreeLibrary(*((HMODULE *)this + 77));
}
