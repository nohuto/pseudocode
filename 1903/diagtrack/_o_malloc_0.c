/*
 * XREFs of _o_malloc_0 @ 0x18000C834
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     GetZipRelativeFileName @ 0x1801F3664 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1801F3AC4 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x1801F4190 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1801F4490 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x1801F481C (PathConcatenate.c)
 *     Alloc @ 0x18028B80C (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
