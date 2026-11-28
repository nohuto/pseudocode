/*
 * XREFs of ??1CLayoutFolderCB@@MAE@XZ @ 0x69B13435
 * Callers:
 *     ??_ECLayoutFolderCB@@MAEPAXI@Z @ 0x69B134D7 (--_ECLayoutFolderCB@@MAEPAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20 (-Release@CLayoutFolder@@UAGKXZ.c)
 */

void __thiscall CLayoutFolderCB::~CLayoutFolderCB(CLayoutFolderCB *this)
{
  CLayoutFolder *v2; // [esp-4h] [ebp-8h]

  v2 = (CLayoutFolder *)*((_DWORD *)this + 15);
  *(_DWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(v2);
  SysFreeString(*((BSTR *)this + 14));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
