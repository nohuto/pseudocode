/*
 * XREFs of _o_malloc_0 @ 0x180155C64
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     StringDuplicate @ 0x180245DB4 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x180246038 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x180246408 (PathConcatenate.c)
 *     Alloc @ 0x1802A6F5C (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
