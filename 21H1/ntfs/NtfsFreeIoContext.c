/*
 * XREFs of NtfsFreeIoContext @ 0x1C000A4D8
 * Callers:
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C00167C0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001BDD4 (NtfsWriteBytes.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005FBB0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C020D7B4 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C021FE60 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C000A53C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C00462DC (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL) )
    {
      result = NtfsCleanupAlignedMdlContext();
      v1 = *(_DWORD *)(a1 + 8);
    }
    if ( (v1 & 0x10) != 0 )
    {
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 200));
      v1 = *(_DWORD *)(a1 + 8);
    }
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_DWORD *)(a1 + 8) = v1 & 0x7FFFFFEF;
  }
  return result;
}
