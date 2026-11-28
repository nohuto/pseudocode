/*
 * XREFs of NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F071C
 * Callers:
 *     NtfsMarkHandle @ 0x1C019F838 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0219B70 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021DA48 (NtfsQueryFileMetadataOptimization.c)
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
