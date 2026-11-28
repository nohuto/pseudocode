/*
 * XREFs of ??0CDisplayNameRemapTransferSource@@QAE@PAUITransferSource@@@Z @ 0x69AC4A42
 * Callers:
 *     _CreateDisplayNameRemapTransferSource@16 @ 0x69AC5F56 (_CreateDisplayNameRemapTransferSource@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CDisplayNameRemapTransferSource *__thiscall CDisplayNameRemapTransferSource::CDisplayNameRemapTransferSource(
        CDisplayNameRemapTransferSource *this,
        struct ITransferSource *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CDisplayNameRemapTransferSource::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  ((void (__thiscall *)(ULONG (__stdcall *)(ITransferSource *), struct ITransferSource *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
