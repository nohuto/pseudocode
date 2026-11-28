/*
 * XREFs of free @ 0x18000CA1C
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18000C7B8 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1801F30DC (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x1801F33E4 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1801F3638 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3710 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1801F4210 (StringUtf16ToUtf8.c)
 *     PathCreateDirectory @ 0x1801F469C (PathCreateDirectory.c)
 *     PathDecompose @ 0x1801F4824 (PathDecompose.c)
 *     Free @ 0x18028FA48 (Free_ea_18028FA48.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
