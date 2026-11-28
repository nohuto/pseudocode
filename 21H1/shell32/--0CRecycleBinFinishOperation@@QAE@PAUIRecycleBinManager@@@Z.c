/*
 * XREFs of ??0CRecycleBinFinishOperation@@QAE@PAUIRecycleBinManager@@@Z @ 0x69B98206
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332 (-AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CRecycleBinFinishOperation *__thiscall CRecycleBinFinishOperation::CRecycleBinFinishOperation(
        CRecycleBinFinishOperation *this,
        struct IRecycleBinManager *a2)
{
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CRecycleBinFinishOperation::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 4) = a2;
  (*(void (__thiscall **)(_DWORD, struct IRecycleBinManager *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
