/*
 * XREFs of ??1CResultsFolderViewCB@@EAE@XZ @ 0x69BB1C43
 * Callers:
 *     ??_ECResultsFolderViewCB@@EAEPAXI@Z @ 0x69BB1D97 (--_ECResultsFolderViewCB@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CResultsFolderViewCB::~CResultsFolderViewCB(CResultsFolderViewCB *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &CResultsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CResultsFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CResultsFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v2 + 12) + 8))(
    *(_DWORD *)(**(_DWORD **)(v2 + 12) + 8),
    *(_DWORD *)(v2 + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
