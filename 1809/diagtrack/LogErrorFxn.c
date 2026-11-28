/*
 * XREFs of LogErrorFxn @ 0x18026056C
 * Callers:
 *     CreateFileForWrite @ 0x1801E8D9C (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1801E8E88 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x1801E8FB8 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1801E902C (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1801E90E4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1801E9300 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x1801E9370 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801E9448 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x1801E9AE0 (ConvertFileTimeToDosTime.c)
 *     ConvertFileTimeToSystemTime @ 0x1801E9B7C (ConvertFileTimeToSystemTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1801E9BE0 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1801E9C7C (StringDuplicate.c)
 *     StringEndsWith @ 0x1801E9D44 (StringEndsWith.c)
 *     StringEquals @ 0x1801E9DC4 (StringEquals.c)
 *     StringFindChar @ 0x1801E9DFC (StringFindChar.c)
 *     StringLength @ 0x1801E9EB4 (StringLength.c)
 *     StringReplaceChars @ 0x1801E9F10 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1801E9F7C (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x1801EA0F0 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1801EA170 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1801EA210 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1801EA290 (FileWriteRoutine.c)
 *     CreateZipWriter @ 0x180260404 (CreateZipWriter.c)
 *     FinishZip @ 0x1802604B4 (FinishZip.c)
 *     WriteFileToZip @ 0x180260504 (WriteFileToZip.c)
 *     ZipWriterInitialize @ 0x18026061C (ZipWriterInitialize.c)
 *     ZipWriterWriteCd @ 0x180260690 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x180260748 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x180260880 (ZipWriterWriteFile.c)
 *     Alloc @ 0x1802609D0 (Alloc.c)
 *     Read @ 0x180260AA8 (Read.c)
 *     Size @ 0x180260AF0 (Size.c)
 *     Write @ 0x180260B5C (Write.c)
 *     ZipFileWriterInitialize @ 0x180260BAC (ZipFileWriterInitialize.c)
 *     ZipFileWriterWriteCde @ 0x180260C00 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180260E38 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterVerifyFileName @ 0x1802610E0 (ZippFileWriterVerifyFileName.c)
 *     ZippFileWriterWriteCompressedData @ 0x180261160 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802613B8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180261510 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18026172C (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_1803497A0 + 1) % 32;
    v4 = dword_1803497A0;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_1803497A0, v3, dword_1803497A0) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
