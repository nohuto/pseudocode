/*
 * XREFs of ??1CHomeGroupUserGroupedAutoList@@AAE@XZ @ 0x69C46272
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@UAGKXZ @ 0x69C48840 (-Release@CHomeGroupUserGroupedAutoList@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupUserGroupedAutoList::~CHomeGroupUserGroupedAutoList(CHomeGroupUserGroupedAutoList *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CHomeGroupUserGroupedAutoList::`vftable'{for `IAutoListDescription'};
  v2 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 1) = &CHomeGroupUserGroupedAutoList::`vftable'{for `IObjectWithCachedState'};
  *((_DWORD *)this + 2) = &CHomeGroupUserGroupedAutoList::`vftable'{for `ITopViewAwareItem'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
}
