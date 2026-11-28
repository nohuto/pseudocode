/*
 * XREFs of LogErrorFxn @ 0x18028F55C
 * Callers:
 *     CreateFileForWrite @ 0x1801F30DC (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1801F31C8 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x1801F32DC (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1801F332C (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x1801F33E4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1801F35C8 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x1801F3638 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3710 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x1801F3D74 (ConvertFileTimeToDosTime.c)
 *     ConvertFileTimeToSystemTime @ 0x1801F3E10 (ConvertFileTimeToSystemTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1801F3E74 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1801F3F10 (StringDuplicate.c)
 *     StringEndsWith @ 0x1801F3FD8 (StringEndsWith.c)
 *     StringEquals @ 0x1801F4058 (StringEquals.c)
 *     StringFindChar @ 0x1801F4090 (StringFindChar.c)
 *     StringLength @ 0x1801F4148 (StringLength.c)
 *     StringReplaceChars @ 0x1801F41A4 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1801F4210 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x1801F4380 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1801F4400 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1801F44A0 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1801F4520 (FileWriteRoutine.c)
 *     CreateZipWriter @ 0x18028F3FC (CreateZipWriter.c)
 *     FinishZip @ 0x18028F4A4 (FinishZip.c)
 *     WriteFileToZip @ 0x18028F4F4 (WriteFileToZip.c)
 *     ZipWriterInitialize @ 0x18028F60C (ZipWriterInitialize.c)
 *     ZipWriterWriteCd @ 0x18028F66C (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x18028F724 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18028F85C (ZipWriterWriteFile.c)
 *     Alloc @ 0x18028F9AC (Alloc.c)
 *     Read @ 0x18028FA84 (Read.c)
 *     Size @ 0x18028FACC (Size.c)
 *     Write @ 0x18028FB38 (Write.c)
 *     ZipFileWriterInitialize @ 0x18028FB88 (ZipFileWriterInitialize.c)
 *     ZipFileWriterWriteCde @ 0x18028FBDC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18028FE18 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterVerifyFileName @ 0x1802900C0 (ZippFileWriterVerifyFileName.c)
 *     ZippFileWriterWriteCompressedData @ 0x180290140 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180290398 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802904F0 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18029070C (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_18038ADA0 + 1) % 32;
    v4 = dword_18038ADA0;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_18038ADA0, v3, dword_18038ADA0) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
