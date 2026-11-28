/*
 * XREFs of Free @ 0x1802A6FF8
 * Callers:
 *     CreateZipFromDirectory @ 0x1802451F8 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1802A6A64 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802A6CC4 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802A6DFC (ZipWriterWriteFile.c)
 *     ZipFileWriterCleanup @ 0x1802A713C (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x1802A7160 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802A739C (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A76B0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A7900 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A7A50 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A7C6C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x180155C4C (free.c)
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
