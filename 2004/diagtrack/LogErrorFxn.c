/*
 * XREFs of LogErrorFxn @ 0x1802A5730
 * Callers:
 *     CreateFileForWrite @ 0x18024410C (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x180244208 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x180244394 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802443E4 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x1802444A8 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802444E4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802445F0 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x18024466C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024473C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180244874 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x180244C4C (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x180244D28 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x180244DC4 (StringDuplicate.c)
 *     StringEquals @ 0x180244E8C (StringEquals.c)
 *     StringFindChar @ 0x180244EC8 (StringFindChar.c)
 *     StringLength @ 0x180244F7C (StringLength.c)
 *     StringReplaceChars @ 0x180244FD8 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x180245048 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x1802451D0 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x180245260 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x180245310 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x180245390 (FileWriteRoutine.c)
 *     PathDecompose @ 0x1802456BC (PathDecompose.c)
 *     CreateZipWriter @ 0x1802A55CC (CreateZipWriter.c)
 *     WriteFileToZip @ 0x1802A56C8 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x1802A5788 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1802A582C (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802A5964 (ZipWriterWriteFile.c)
 *     Alloc @ 0x1802A5AC4 (Alloc.c)
 *     Read @ 0x1802A5B9C (Read.c)
 *     Size @ 0x1802A5BE4 (Size.c)
 *     Write @ 0x1802A5C50 (Write.c)
 *     ZipFileWriterWriteCde @ 0x1802A5CC8 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802A5F04 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A6218 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A6468 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A65B8 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A67D4 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogErrorFxn(__int64 a1, int a2)
{
  signed __int32 v3; // edx
  int v4; // ett
  char *v5; // rcx
  __int64 result; // rax

  do
  {
    v3 = (dword_180384DD0 + 1) % 32;
    v4 = dword_180384DD0;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180384DD0, v3, dword_180384DD0) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
