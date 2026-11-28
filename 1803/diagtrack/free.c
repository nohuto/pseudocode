/*
 * XREFs of free @ 0x18000C1FA
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18000B820 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x18018D8B4 (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x18018DBE4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x18018DE60 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18018DF34 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18018E064 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x18018EA34 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x18018EE9C (PathCreateDirectory.c)
 *     PathDecompose @ 0x18018F010 (PathDecompose.c)
 *     Free @ 0x1801F5860 (Free_ea_1801F5860.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
