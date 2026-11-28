/*
 * XREFs of _o_malloc_0 @ 0x180164964
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     StringDuplicate @ 0x180246284 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x180246508 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x1802468D8 (PathConcatenate.c)
 *     Alloc @ 0x1802A46C8 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
