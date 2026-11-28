/*
 * XREFs of ??1CControlPanelCategoryViewCallback@@EAE@XZ @ 0x698F3972
 * Callers:
 *     ??_GCControlPanelCategoryViewCallback@@EAEPAXI@Z @ 0x698F394E (--_GCControlPanelCategoryViewCallback@@EAEPAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelCategoryFolder@@UAGKXZ @ 0x6995F840 (-Release@CControlPanelCategoryFolder@@UAGKXZ.c)
 */

void __thiscall CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(
        CControlPanelCategoryViewCallback *this)
{
  CControlPanelCategoryFolder *v2; // [esp-4h] [ebp-8h]

  v2 = (CControlPanelCategoryFolder *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  CControlPanelCategoryFolder::Release(v2);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
