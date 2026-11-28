/*
 * XREFs of free @ 0x18015E54C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18015E2E0 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x18024410C (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1802444E4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x18024466C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024473C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180244874 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x180245048 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x180245518 (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802456BC (PathDecompose.c)
 *     Free @ 0x1802A5B60 (Free_ea_1802A5B60.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
