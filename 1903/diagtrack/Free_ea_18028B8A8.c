/*
 * XREFs of Free @ 0x18028B8A8
 * Callers:
 *     CreateZipFromDirectory @ 0x1801F3448 (CreateZipFromDirectory.c)
 *     CreateZipWriter @ 0x18028B25C (CreateZipWriter.c)
 *     ZipWriterCleanup @ 0x18028B410 (ZipWriterCleanup.c)
 *     ZipWriterWriteEocd @ 0x18028B584 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18028B6BC (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x18028BA3C (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18028BC78 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x18028BFA0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18028C1F8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18028C350 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18028C56C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     free @ 0x18000C81C (free.c)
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
