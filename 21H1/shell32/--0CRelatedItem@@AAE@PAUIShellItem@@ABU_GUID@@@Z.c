/*
 * XREFs of ??0CRelatedItem@@AAE@PAUIShellItem@@ABU_GUID@@@Z @ 0x69AD094D
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6 (-s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CRelatedItem *__thiscall CRelatedItem::CRelatedItem(CRelatedItem *this, struct IShellItem *a2, const struct _GUID *a3)
{
  *(_DWORD *)this = &CRelatedItem::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
