/*
 * XREFs of ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x1802A0A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1802A0A80 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Undo(CUndoRedoCommand *this)
{
  _UndoThread((LPVOID)1);
  return 0LL;
}
