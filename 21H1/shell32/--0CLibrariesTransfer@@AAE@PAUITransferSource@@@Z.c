/*
 * XREFs of ??0CLibrariesTransfer@@AAE@PAUITransferSource@@@Z @ 0x69C3FB48
 * Callers:
 *     ?s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z @ 0x69C41E03 (-s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CLibrariesTransfer *__thiscall CLibrariesTransfer::CLibrariesTransfer(
        CLibrariesTransfer *this,
        struct ITransferSource *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CLibrariesTransfer::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
