/*
 * XREFs of ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x18029A660
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x18029A6A0 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Redo(CUndoRedoCommand *this)
{
  _UndoThread(0LL);
  return 0LL;
}
