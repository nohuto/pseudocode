/*
 * XREFs of Free @ 0x1801F5860
 * Callers:
 *     CreateZipFromDirectory @ 0x18018D99C (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1801F5238 (CreateZipWriter.c)
 *     ZipWriterCleanup @ 0x1801F53DC (ZipWriterCleanup.c)
 *     ZipWriterWriteEocd @ 0x1801F554C (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1801F567C (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x1801F59D4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1801F5C08 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1801F5F28 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1801F6178 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1801F62C8 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1801F64E4 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18000C1FA (free.c)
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
