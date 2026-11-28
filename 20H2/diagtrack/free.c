/*
 * XREFs of free @ 0x180155C4C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x1801559E0 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802450FC (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1802454D4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x18024565C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024572C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180245864 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x180246038 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x180246508 (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802466AC (PathDecompose.c)
 *     Free @ 0x1802A6FF8 (Free_ea_1802A6FF8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
