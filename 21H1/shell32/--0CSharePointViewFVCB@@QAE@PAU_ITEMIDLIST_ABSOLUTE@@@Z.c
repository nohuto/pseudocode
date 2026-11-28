/*
 * XREFs of ??0CSharePointViewFVCB@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C1C804
 * Callers:
 *     ?QueryService@CSharePointView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C1D280 (-QueryService@CSharePointView@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CSharePointViewFVCB *__thiscall CSharePointViewFVCB::CSharePointViewFVCB(
        CSharePointViewFVCB *this,
        struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CSharePointViewFVCB *result; // eax

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, 0, 0);
  *(_DWORD *)this = &CSharePointViewFVCB::`vftable'{for `IShellFolderViewCB'};
  result = this;
  *((_DWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CSharePointViewFVCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CSharePointViewFVCB::`vftable'{for `CObjectWithSite'};
  return result;
}
