/*
 * XREFs of ??0CLibraryTransferHelper@@AAE@PAUITransferHelper@@@Z @ 0x69C3FB80
 * Callers:
 *     ?s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z @ 0x69C41E65 (-s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CLibraryTransferHelper *__thiscall CLibraryTransferHelper::CLibraryTransferHelper(
        CLibraryTransferHelper *this,
        struct ITransferHelper *a2)
{
  *(_DWORD *)this = &CLibraryTransferHelper::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  (*(void (__thiscall **)(_DWORD, struct ITransferHelper *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
