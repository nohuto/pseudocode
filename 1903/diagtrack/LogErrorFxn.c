/*
 * XREFs of LogErrorFxn @ 0x18028B3BC
 * Callers:
 *     CreateFileForWrite @ 0x1801F335C (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1801F3448 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x1801F355C (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1801F35AC (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1801F3664 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1801F3848 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x1801F38B8 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3990 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801F3AC4 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x1801F3FF4 (ConvertFileTimeToDosTime.c)
 *     ConvertFileTimeToSystemTime @ 0x1801F4090 (ConvertFileTimeToSystemTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1801F40F4 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1801F4190 (StringDuplicate.c)
 *     StringEndsWith @ 0x1801F4258 (StringEndsWith.c)
 *     StringEquals @ 0x1801F42D8 (StringEquals.c)
 *     StringFindChar @ 0x1801F4310 (StringFindChar.c)
 *     StringLength @ 0x1801F43C8 (StringLength.c)
 *     StringReplaceChars @ 0x1801F4424 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1801F4490 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x1801F4600 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1801F4680 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1801F4720 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1801F47A0 (FileWriteRoutine.c)
 *     CreateZipWriter @ 0x18028B25C (CreateZipWriter.c)
 *     FinishZip @ 0x18028B304 (FinishZip.c)
 *     WriteFileToZip @ 0x18028B354 (WriteFileToZip.c)
 *     ZipWriterInitialize @ 0x18028B46C (ZipWriterInitialize.c)
 *     ZipWriterWriteCd @ 0x18028B4CC (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x18028B584 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18028B6BC (ZipWriterWriteFile.c)
 *     Alloc @ 0x18028B80C (Alloc.c)
 *     Read @ 0x18028B8E4 (Read.c)
 *     Size @ 0x18028B92C (Size.c)
 *     Write @ 0x18028B998 (Write.c)
 *     ZipFileWriterInitialize @ 0x18028B9E8 (ZipFileWriterInitialize.c)
 *     ZipFileWriterWriteCde @ 0x18028BA3C (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18028BC78 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterVerifyFileName @ 0x18028BF20 (ZippFileWriterVerifyFileName.c)
 *     ZippFileWriterWriteCompressedData @ 0x18028BFA0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18028C1F8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18028C350 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18028C56C (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_180385C60 + 1) % 32;
    v4 = dword_180385C60;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180385C60, v3, dword_180385C60) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
