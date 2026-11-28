/*
 * XREFs of ??1CWrapOldCallback@@EAE@XZ @ 0x69AD0DDD
 * Callers:
 *     ??_GCWrapOldCallback@@EAEPAXI@Z @ 0x69AD0E74 (--_GCWrapOldCallback@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWrapOldCallback::~CWrapOldCallback(CWrapOldCallback *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 12);
  *(_DWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
