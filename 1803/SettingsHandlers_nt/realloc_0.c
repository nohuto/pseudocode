/*
 * XREFs of realloc_0 @ 0x18001951F
 * Callers:
 *     _recalloc @ 0x1800190C0 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
