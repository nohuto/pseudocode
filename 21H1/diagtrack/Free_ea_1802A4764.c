/*
 * XREFs of Free @ 0x1802A4764
 * Callers:
 *     CreateZipFromDirectory @ 0x1802456C8 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1802A41D0 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802A4430 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802A4568 (ZipWriterWriteFile.c)
 *     ZipFileWriterCleanup @ 0x1802A48A8 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x1802A48CC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802A4B08 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A4E1C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A506C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A51BC (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A53D8 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18016494C (free.c)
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
