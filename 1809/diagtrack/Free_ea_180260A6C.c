/*
 * XREFs of Free @ 0x180260A6C
 * Callers:
 *     CreateZipFromDirectory @ 0x1801E8E88 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x180260404 (CreateZipWriter.c)
 *     ZipWriterCleanup @ 0x1802605C0 (ZipWriterCleanup.c)
 *     ZipWriterWriteEocd @ 0x180260748 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x180260880 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180260C00 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180260E38 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180261160 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802613B8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180261510 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18026172C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18000C8D4 (free.c)
 */

void __fastcall Free(__int64 a1, void *a2)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( a2 )
  {
    if ( a1 && (v2 = *(void (__fastcall **)(_QWORD))(a1 + 8)) != 0LL )
      v2(*(_QWORD *)(a1 + 16));
    else
      free(a2);
  }
}
