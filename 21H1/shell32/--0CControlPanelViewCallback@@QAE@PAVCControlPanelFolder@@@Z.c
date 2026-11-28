/*
 * XREFs of ??0CControlPanelViewCallback@@QAE@PAVCControlPanelFolder@@@Z @ 0x69BA9527
 * Callers:
 *     ?CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BA9860 (-CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CControlPanelViewCallback *__thiscall CControlPanelViewCallback::CControlPanelViewCallback(
        CControlPanelViewCallback *this,
        const struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2[13], 0x2000);
  *((_DWORD *)this + 10) = a2;
  *(_DWORD *)this = &CControlPanelViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CControlPanelViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CControlPanelViewCallback::`vftable'{for `CObjectWithSite'};
  (*(void (__thiscall **)(_DWORD, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)a2[3] + 4))(
    *(_DWORD *)(*(_DWORD *)a2[3] + 4),
    a2[3]);
  return this;
}
