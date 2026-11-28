/*
 * XREFs of ZipFileWriterCleanup @ 0x1802A5CA4
 * Callers:
 *     CreateZipFromDirectory @ 0x180244208 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1802A5964 (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x1802A5B60 (Free_ea_1802A5B60.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
