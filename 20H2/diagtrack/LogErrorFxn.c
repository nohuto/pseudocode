/*
 * XREFs of LogErrorFxn @ 0x1802A6BC8
 * Callers:
 *     CreateFileForWrite @ 0x1802450FC (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802451F8 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x180245384 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802453D4 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x180245498 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802454D4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802455E0 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x18024565C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024572C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180245864 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x180245C3C (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x180245D18 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x180245DB4 (StringDuplicate.c)
 *     StringEquals @ 0x180245E7C (StringEquals.c)
 *     StringFindChar @ 0x180245EB8 (StringFindChar.c)
 *     StringLength @ 0x180245F6C (StringLength.c)
 *     StringReplaceChars @ 0x180245FC8 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x180246038 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x1802461C0 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x180246250 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x180246300 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x180246380 (FileWriteRoutine.c)
 *     PathDecompose @ 0x1802466AC (PathDecompose.c)
 *     CreateZipWriter @ 0x1802A6A64 (CreateZipWriter.c)
 *     WriteFileToZip @ 0x1802A6B60 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x1802A6C20 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1802A6CC4 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802A6DFC (ZipWriterWriteFile.c)
 *     Alloc @ 0x1802A6F5C (Alloc.c)
 *     Read @ 0x1802A7034 (Read.c)
 *     Size @ 0x1802A707C (Size.c)
 *     Write @ 0x1802A70E8 (Write.c)
 *     ZipFileWriterWriteCde @ 0x1802A7160 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802A739C (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A76B0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A7900 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A7A50 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A7C6C (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_180387E00 + 1) % 32;
    v4 = dword_180387E00;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180387E00, v3, dword_180387E00) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
