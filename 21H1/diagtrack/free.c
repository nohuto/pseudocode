/*
 * XREFs of free @ 0x18016494C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x1801646F0 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802455CC (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1802459A4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x180245B2C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x180245BFC (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180245D34 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x180246508 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x1802469D8 (PathCreateDirectory.c)
 *     PathDecompose @ 0x180246B7C (PathDecompose.c)
 *     Free @ 0x1802A4764 (Free_ea_1802A4764.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
