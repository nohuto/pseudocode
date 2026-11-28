/*
 * XREFs of NtfsIsZeroMemory @ 0x1C003AF94
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F8C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsCleanAttributeList @ 0x1C0198268 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C0198640 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C0198A30 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D6E58 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01D7298 (NtfsCleanIndexEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsZeroMemory(_BYTE *a1, unsigned __int64 a2)
{
  char result; // al

  result = 0;
  while ( ((unsigned __int8)a1 & 7) != 0 && a2 )
  {
    if ( *a1 )
      return result;
    ++a1;
    --a2;
  }
  while ( a2 >= 8 )
  {
    if ( *(_QWORD *)a1 )
      return result;
    a1 += 8;
    a2 -= 8LL;
  }
  if ( !a2 )
    return 1;
  while ( !*a1 )
  {
    ++a1;
    if ( !--a2 )
      return 1;
  }
  return result;
}
