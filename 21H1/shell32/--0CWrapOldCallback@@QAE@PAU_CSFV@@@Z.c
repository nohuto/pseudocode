/*
 * XREFs of ??0CWrapOldCallback@@QAE@PAU_CSFV@@@Z @ 0x69AD0D66
 * Callers:
 *     _SHCreateShellFolderViewEx@8 @ 0x69AD12A0 (_SHCreateShellFolderViewEx@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CWrapOldCallback *__thiscall CWrapOldCallback::CWrapOldCallback(CWrapOldCallback *this, struct _CSFV *a2)
{
  IShellFolder *pshf; // ecx

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2->pidl, a2->lEvents);
  *(_DWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  pshf = a2->pshf;
  *((_DWORD *)this + 12) = pshf;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pshf->lpVtbl->AddRef)(
    pshf->lpVtbl->AddRef,
    pshf);
  *((_DWORD *)this + 11) = a2->psvOuter;
  *((_DWORD *)this + 13) = a2->fvm;
  *((_DWORD *)this + 10) = a2->pfnCallback;
  return this;
}
