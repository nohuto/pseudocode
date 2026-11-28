/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01C99F0
 * Callers:
 *     NtfsMarkHandle @ 0x1C01776E4 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F3B0C (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01F8B38 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsFrsConsolidationAllowedOnFile(unsigned int *a1)
{
  unsigned int v1; // eax
  int v2; // ecx
  bool result; // al

  v1 = *a1;
  result = 1;
  if ( *a1 <= 0xF )
  {
    v2 = 64990;
    if ( _bittest(&v2, v1) )
      return 0;
  }
  return result;
}
