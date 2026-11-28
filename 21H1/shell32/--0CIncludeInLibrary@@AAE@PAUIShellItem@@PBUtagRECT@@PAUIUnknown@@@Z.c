/*
 * XREFs of ??0CIncludeInLibrary@@AAE@PAUIShellItem@@PBUtagRECT@@PAUIUnknown@@@Z @ 0x69C996D0
 * Callers:
 *     ?s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C9B4A3 (-s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CIncludeInLibrary *__thiscall CIncludeInLibrary::CIncludeInLibrary(
        CIncludeInLibrary *this,
        struct IShellItem *a2,
        const struct tagRECT *a3,
        struct IUnknown *punk)
{
  *(_DWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_DWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_DWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 9) = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  *(struct tagRECT *)((char *)this + 20) = *a3;
  IUnknown_QueryService(
    punk,
    &IID_INameSpaceTreeControl,
    &_GUID_028212a3_b627_47e9_8856_c14265554e4f,
    (void **)this + 12);
  return this;
}
