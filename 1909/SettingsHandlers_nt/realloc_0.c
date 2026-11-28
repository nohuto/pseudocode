/*
 * XREFs of realloc_0 @ 0x18001A051
 * Callers:
 *     _recalloc @ 0x180019B60 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
