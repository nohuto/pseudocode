/*
 * XREFs of _o_malloc_0 @ 0x18000CA34
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     GetZipRelativeFileName @ 0x1801F33E4 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x1801F3F10 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1801F4210 (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x1801F459C (PathConcatenate.c)
 *     Alloc @ 0x18028F9AC (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
