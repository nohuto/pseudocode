/*
 * XREFs of free @ 0x1400343E0
 * Callers:
 *     j_free @ 0x140033C28 (j_free.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
