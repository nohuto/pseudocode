/*
 * XREFs of ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x1802A0A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1802A0A80 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Redo(CUndoRedoCommand *this)
{
  _UndoThread(0LL);
  return 0LL;
}
