/*
 * XREFs of ?Release@CUndoRedoCommand@@W7EAAKXZ @ 0x180130160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoRedoCommand::Release(__int64 a1)
{
  return CUndoRedoCommand::Release((CUndoRedoCommand *)(a1 - 8));
}
