/*
 * XREFs of ZipFileWriterCleanup @ 0x1802A713C
 * Callers:
 *     CreateZipFromDirectory @ 0x1802451F8 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1802A6DFC (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x1802A6FF8 (Free_ea_1802A6FF8.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
