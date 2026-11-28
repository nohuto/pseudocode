/*
 * XREFs of ??0CHomeGroupUserGroupedViewCB@@AAE@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@@@Z @ 0x69C46182
 * Callers:
 *     ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@@ABU_GUID@@PAPAX@Z @ 0x69C497F6 (-s_CreateInstance@CHomeGroupUserGroupedViewCB@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShel.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CHomeGroupUserGroupedViewCB *__thiscall CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB(
        CHomeGroupUserGroupedViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IUnknown *a3,
        struct IShellFolderViewCB *a4)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 0);
  *((_DWORD *)this + 10) = a4;
  *(_DWORD *)this = &CHomeGroupUserGroupedViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CHomeGroupUserGroupedViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 11) = a3;
  ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), struct IShellFolderViewCB *))a4->lpVtbl[1].MessageSFVCB)(
    a4->lpVtbl[1].MessageSFVCB,
    a4);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 11) + 4),
    *((_DWORD *)this + 11));
  return this;
}
