/*
 * XREFs of ??0CLayoutFolderCB@@QAE@PAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@@Z @ 0x69B13206
 * Callers:
 *     ?CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPAUIShellFolderViewCB@@@Z @ 0x69B136AB (-CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPA.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CLayoutFolderCB *__thiscall CLayoutFolderCB::CLayoutFolderCB(
        CLayoutFolderCB *this,
        struct CLayoutFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a3, 0);
  *(_DWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  *(struct _GUID *)((char *)this + 40) = *a4;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 11);
  return this;
}
