/*
 * XREFs of LogErrorFxn @ 0x1802A4334
 * Callers:
 *     CreateFileForWrite @ 0x1802455CC (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802456C8 (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x180245854 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802458A4 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x180245968 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802459A4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x180245AB0 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x180245B2C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x180245BFC (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x180245D34 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x18024610C (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1802461E8 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x180246284 (StringDuplicate.c)
 *     StringEquals @ 0x18024634C (StringEquals.c)
 *     StringFindChar @ 0x180246388 (StringFindChar.c)
 *     StringLength @ 0x18024643C (StringLength.c)
 *     StringReplaceChars @ 0x180246498 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x180246508 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x180246690 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x180246720 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1802467D0 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x180246850 (FileWriteRoutine.c)
 *     PathDecompose @ 0x180246B7C (PathDecompose.c)
 *     CreateZipWriter @ 0x1802A41D0 (CreateZipWriter.c)
 *     WriteFileToZip @ 0x1802A42CC (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x1802A438C (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1802A4430 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802A4568 (ZipWriterWriteFile.c)
 *     Alloc @ 0x1802A46C8 (Alloc.c)
 *     Read @ 0x1802A47A0 (Read.c)
 *     Size @ 0x1802A47E8 (Size.c)
 *     Write @ 0x1802A4854 (Write.c)
 *     ZipFileWriterWriteCde @ 0x1802A48CC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802A4B08 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A4E1C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A506C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A51BC (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A53D8 (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_180382C10 + 1) % 32;
    v4 = dword_180382C10;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180382C10, v3, dword_180382C10) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
