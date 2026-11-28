/*
 * XREFs of ZipFileWriterCleanup @ 0x1802A48A8
 * Callers:
 *     CreateZipFromDirectory @ 0x1802456C8 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1802A4568 (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x1802A4764 (Free_ea_1802A4764.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
