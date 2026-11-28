/*
 * XREFs of Free @ 0x18028FA48
 * Callers:
 *     CreateZipFromDirectory @ 0x1801F31C8 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x18028F3FC (CreateZipWriter.c)
 *     ZipWriterCleanup @ 0x18028F5B0 (ZipWriterCleanup.c)
 *     ZipWriterWriteEocd @ 0x18028F724 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18028F85C (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x18028FBDC (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18028FE18 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180290140 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180290398 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x1802904F0 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18029070C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18000CA1C (free.c)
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
