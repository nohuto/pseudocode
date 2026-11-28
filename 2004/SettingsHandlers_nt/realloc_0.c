/*
 * XREFs of realloc_0 @ 0x180237471
 * Callers:
 *     _recalloc @ 0x1802370A0 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
