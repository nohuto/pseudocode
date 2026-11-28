/*
 * XREFs of ??1CDrivesViewCallback@@EAE@XZ @ 0x69C22CED
 * Callers:
 *     ??_ECDrivesViewCallback@@EAEPAXI@Z @ 0x69C22D9D (--_ECDrivesViewCallback@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDrivesViewCallback::~CDrivesViewCallback(CDrivesViewCallback *this)
{
  int v2; // eax
  int v3; // ecx
  int v4; // ecx

  v2 = *((_DWORD *)this + 12);
  *(_DWORD *)this = &CDrivesViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CDrivesViewCallback::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CDrivesViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CDrivesViewCallback::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = &CDrivesViewCallback::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 14);
  if ( v3 )
  {
    *((_DWORD *)this + 14) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = *((_DWORD *)this + 13);
  if ( v4 )
  {
    *((_DWORD *)this + 13) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
