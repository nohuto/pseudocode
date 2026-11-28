/*
 * XREFs of realloc_0 @ 0x180019FF1
 * Callers:
 *     _recalloc @ 0x180019B00 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
