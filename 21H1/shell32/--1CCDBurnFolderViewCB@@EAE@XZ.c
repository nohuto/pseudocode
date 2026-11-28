/*
 * XREFs of ??1CCDBurnFolderViewCB@@EAE@XZ @ 0x69B5DE3E
 * Callers:
 *     ??_GCCDBurnFolderViewCB@@EAEPAXI@Z @ 0x69B5E036 (--_GCCDBurnFolderViewCB@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@CMergedFolder@@UAGKXZ @ 0x69B5ECE0 (-Release@CMergedFolder@@UAGKXZ.c)
 */

void __thiscall CCDBurnFolderViewCB::~CCDBurnFolderViewCB(CCDBurnFolderViewCB *this)
{
  CMergedFolder *v2; // [esp-4h] [ebp-8h]

  v2 = (CMergedFolder *)*((_DWORD *)this + 11);
  *(_DWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCDBurnFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  CMergedFolder::Release(v2);
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
}
