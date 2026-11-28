/*
 * XREFs of ??1CHomeGroupUserGroupedViewCB@@EAE@XZ @ 0x69C46397
 * Callers:
 *     ??_GCHomeGroupUserGroupedViewCB@@EAEPAXI@Z @ 0x69C46444 (--_GCHomeGroupUserGroupedViewCB@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(CHomeGroupUserGroupedViewCB *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &CHomeGroupUserGroupedViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CHomeGroupUserGroupedViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 11) + 8),
    *((_DWORD *)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
