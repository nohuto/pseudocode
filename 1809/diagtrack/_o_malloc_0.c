/*
 * XREFs of _o_malloc_0 @ 0x18000C8EC
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     GetZipRelativeFileName @ 0x1801E90E4 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x1801E9C7C (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1801E9F7C (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x1801EA30C (PathConcatenate.c)
 *     Alloc @ 0x1802609D0 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
