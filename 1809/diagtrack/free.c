/*
 * XREFs of free @ 0x18000C8D4
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18000C688 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1801E8D9C (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1801E90E4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1801E9370 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801E9448 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1801E9F7C (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x1801EA40C (PathCreateDirectory.c)
 *     PathDecompose @ 0x1801EA594 (PathDecompose.c)
 *     Free @ 0x180260A6C (Free_ea_180260A6C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
