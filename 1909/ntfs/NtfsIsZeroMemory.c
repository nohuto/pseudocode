/*
 * XREFs of NtfsIsZeroMemory @ 0x1C00403EC
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0014690 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C00D7F80 (NtfsNormalizeSecurityDescriptor.c)
 *     NtfsCleanAttributeList @ 0x1C01C6354 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01C6720 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01C6B10 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsCleanIndexBuffer @ 0x1C020A764 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C020AB88 (NtfsCleanIndexEntry.c)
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
