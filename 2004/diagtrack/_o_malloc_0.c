/*
 * XREFs of _o_malloc_0 @ 0x18015E564
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     StringDuplicate @ 0x180244DC4 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x180245048 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x180245418 (PathConcatenate.c)
 *     Alloc @ 0x1802A5AC4 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
