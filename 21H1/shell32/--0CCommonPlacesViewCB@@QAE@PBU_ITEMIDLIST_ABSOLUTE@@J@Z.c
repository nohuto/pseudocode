/*
 * XREFs of ??0CCommonPlacesViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B10937
 * Callers:
 *     ?CCommonPlacesViewCB_Create@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69B10D14 (-CCommonPlacesViewCB_Create@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CCommonPlacesViewCB *__thiscall CCommonPlacesViewCB::CCommonPlacesViewCB(
        CCommonPlacesViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  CCommonPlacesViewCB *result; // eax

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *(_DWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  result = this;
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  return result;
}
