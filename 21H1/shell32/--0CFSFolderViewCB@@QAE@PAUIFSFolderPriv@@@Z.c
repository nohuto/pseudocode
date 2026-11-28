/*
 * XREFs of ??0CFSFolderViewCB@@QAE@PAUIFSFolderPriv@@@Z @ 0x698ED70B
 * Callers:
 *     _CFSFolderCallback_Create@8 @ 0x698ED664 (_CFSFolderCallback_Create@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CFSFolderViewCB *__thiscall CFSFolderViewCB::CFSFolderViewCB(CFSFolderViewCB *this, struct IFSFolderPriv *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // eax
  int v5; // [esp+0h] [ebp-10h]

  v3 = (const struct _ITEMIDLIST_ABSOLUTE *)(*(int (__thiscall **)(_DWORD, struct IFSFolderPriv *, int))(*(_DWORD *)a2 + 72))(
                                              *(_DWORD *)(*(_DWORD *)a2 + 72),
                                              a2,
                                              134364767);
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, v3, v5);
  *(_DWORD *)this = &CFSFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CFSFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CFSFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CFSFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = a2;
  (*(void (__thiscall **)(_DWORD, struct IFSFolderPriv *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  *((_DWORD *)this + 11) = 0;
  return this;
}
