/*
 * XREFs of ?Release@CUndoRedoCommand@@WBA@EAAKXZ @ 0x1800F04C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoRedoCommand::Release(__int64 a1)
{
  return CUndoRedoCommand::Release((CUndoRedoCommand *)(a1 - 16));
}
