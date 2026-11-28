/*
 * XREFs of free @ 0x18000C81C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18000C5B8 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1801F335C (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1801F3664 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1801F38B8 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3990 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801F3AC4 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1801F4490 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x1801F491C (PathCreateDirectory.c)
 *     PathDecompose @ 0x1801F4AA4 (PathDecompose.c)
 *     Free @ 0x18028B8A8 (Free_ea_18028B8A8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
