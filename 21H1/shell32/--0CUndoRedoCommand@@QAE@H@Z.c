/*
 * XREFs of ??0CUndoRedoCommand@@QAE@H@Z @ 0x698EDEE4
 * Callers:
 *     _CUndoCommand_CreateInstance@12 @ 0x698EDD60 (_CUndoCommand_CreateInstance@12.c)
 *     _CRedoCommand_CreateInstance@12 @ 0x698EDDE0 (_CRedoCommand_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CUndoRedoCommand *__thiscall CUndoRedoCommand::CUndoRedoCommand(CUndoRedoCommand *this, int a2)
{
  CUndoRedoCommand *result; // eax

  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = a2;
  result = this;
  *(_DWORD *)this = &CUndoRedoCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 1) = &CUndoRedoCommand::`vftable'{for `IUndoTestHook'};
  *((_DWORD *)this + 2) = &CUndoRedoCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
