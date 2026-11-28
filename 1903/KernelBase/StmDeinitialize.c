/*
 * XREFs of StmDeinitialize @ 0x1800EC200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall StmDeinitialize(__int64 a1)
{
  return StmpFreeChunks(a1);
}
