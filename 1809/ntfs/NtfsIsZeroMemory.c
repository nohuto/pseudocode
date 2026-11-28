/*
 * XREFs of NtfsIsZeroMemory @ 0x1C003EB68
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F44 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C012068C (NtfsNormalizeSecurityDescriptor.c)
 *     NtfsCleanAttributeList @ 0x1C01B301C (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01B3690 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01B3A80 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsCleanIndexBuffer @ 0x1C01F824C (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01F8694 (NtfsCleanIndexEntry.c)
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
