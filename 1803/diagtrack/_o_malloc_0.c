/*
 * XREFs of _o_malloc_0 @ 0x18000C206
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     GetZipRelativeFileName @ 0x18018DBE4 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x18018E064 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x18018E754 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x18018EA34 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x18018EDA4 (PathConcatenate.c)
 *     Alloc @ 0x1801F57C8 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
