/*
 * XREFs of ??0CControlPanelCategoryViewCallback@@QAE@PAVCControlPanelCategoryFolder@@@Z @ 0x698ED5FC
 * Callers:
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698B25B0 (-CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CControlPanelCategoryViewCallback *__thiscall CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
        CControlPanelCategoryViewCallback *this,
        struct CControlPanelCategoryFolder *a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 6), 0x2000);
  *(_DWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 5);
  return this;
}
