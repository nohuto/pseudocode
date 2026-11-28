/*
 * XREFs of ??0CFallbackPropStore@@QAE@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@@Z @ 0x69B957DD
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B95979 (-CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewS.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CFallbackPropStore *__thiscall CFallbackPropStore::CFallbackPropStore(
        CFallbackPropStore *this,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5)
{
  *(_DWORD *)this = &CFallbackPropStore::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  (*(void (__thiscall **)(_DWORD, struct IItemStore *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  if ( a4 )
  {
    *((_DWORD *)this + 5) = a4;
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))a4->lpVtbl->AddRef)(
      a4->lpVtbl->AddRef,
      a4);
  }
  if ( a5 )
  {
    *((_DWORD *)this + 6) = a5;
    (*(void (__thiscall **)(_DWORD, struct IViewStateInfo *))(*(_DWORD *)a5 + 4))(*(_DWORD *)(*(_DWORD *)a5 + 4), a5);
  }
  *((_DWORD *)this + 3) = *(_DWORD *)a3;
  *((_DWORD *)this + 4) = *((_DWORD *)a3 + 1);
  return this;
}
