/*
 * XREFs of Free @ 0x1802A5B60
 * Callers:
 *     CreateZipFromDirectory @ 0x180244208 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x1802A55CC (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1802A582C (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1802A5964 (ZipWriterWriteFile.c)
 *     ZipFileWriterCleanup @ 0x1802A5CA4 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x1802A5CC8 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1802A5F04 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1802A6218 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802A6468 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802A65B8 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x1802A67D4 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18015E54C (free.c)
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
