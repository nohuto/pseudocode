/*
 * XREFs of ??0CTasksFolderCallback@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B82830
 * Callers:
 *     ?CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B82F90 (-CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x698ED77B (--0CBaseShellFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CTasksFolderCallback *__thiscall CTasksFolderCallback::CTasksFolderCallback(
        CTasksFolderCallback *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CTasksFolderCallback *result; // eax

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 0x2000);
  *(_DWORD *)this = &CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
  result = this;
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
  return result;
}
