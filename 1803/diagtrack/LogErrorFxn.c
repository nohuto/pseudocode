/*
 * XREFs of LogErrorFxn @ 0x1801F538C
 * Callers:
 *     CreateFileForWrite @ 0x18018D8B4 (CreateFileForWrite.c)
 *     CreateZipFromDirectory @ 0x18018D99C (CreateZipFromDirectory.c)
 *     GetFileReadRoutines @ 0x18018DAC4 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x18018DB34 (GetFileTimeStamp.c)
 *     GetZipRelativeFileName @ 0x18018DBE4 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x18018DDF8 (OpenFileForRead.c)
 *     WriteDirectoryToZip @ 0x18018DE60 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18018DF34 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18018E064 (WriteFilesByPathToZip.c)
 *     ConvertFileTimeToDosTime @ 0x18018E5CC (ConvertFileTimeToDosTime.c)
 *     ConvertFileTimeToSystemTime @ 0x18018E664 (ConvertFileTimeToSystemTime.c)
 *     ConvertSystemTimeToDosTime @ 0x18018E6C0 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x18018E754 (StringDuplicate.c)
 *     StringEndsWith @ 0x18018E818 (StringEndsWith.c)
 *     StringEquals @ 0x18018E894 (StringEquals.c)
 *     StringFindChar @ 0x18018E8C8 (StringFindChar.c)
 *     StringLength @ 0x18018E978 (StringLength.c)
 *     StringReplaceChars @ 0x18018E9CC (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x18018EA34 (StringUtf16ToUtf8.c)
 *     FileReadRoutine @ 0x18018EBA0 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x18018EC20 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x18018ECC0 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x18018ED30 (FileWriteRoutine.c)
 *     CreateZipWriter @ 0x1801F5238 (CreateZipWriter.c)
 *     FinishZip @ 0x1801F52E0 (FinishZip.c)
 *     WriteFileToZip @ 0x1801F532C (WriteFileToZip.c)
 *     ZipWriterInitialize @ 0x1801F5430 (ZipWriterInitialize.c)
 *     ZipWriterWriteCd @ 0x1801F549C (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1801F554C (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1801F567C (ZipWriterWriteFile.c)
 *     Alloc @ 0x1801F57C8 (Alloc.c)
 *     Read @ 0x1801F5894 (Read.c)
 *     Size @ 0x1801F58D8 (Size.c)
 *     Write @ 0x1801F593C (Write.c)
 *     ZipFileWriterInitialize @ 0x1801F5988 (ZipFileWriterInitialize.c)
 *     ZipFileWriterWriteCde @ 0x1801F59D4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1801F5C08 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterVerifyFileName @ 0x1801F5EAC (ZippFileWriterVerifyFileName.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801F5F28 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1801F6178 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1801F62C8 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1801F64E4 (ZippFileWriterWriteRawData.c)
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
    v3 = (dword_1802D9260 + 1) % 32;
    v4 = dword_1802D9260;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_1802D9260, v3, dword_1802D9260) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
