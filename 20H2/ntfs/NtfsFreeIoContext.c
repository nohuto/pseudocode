/*
 * XREFs of NtfsFreeIoContext @ 0x1C000BAC8
 * Callers:
 *     NtfsWriteBytes @ 0x1C0006D34 (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C0017710 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005F5E0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C020CEB4 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C021F5A8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C000BB2C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045D0C (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 12);
  if ( (v1 & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL) )
    {
      result = NtfsCleanupAlignedMdlContext();
      v1 = *(_DWORD *)(a1 + 12);
    }
    if ( (v1 & 0x10) != 0 )
    {
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 200));
      v1 = *(_DWORD *)(a1 + 12);
    }
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_DWORD *)(a1 + 12) = v1 & 0x7FFFFFEF;
  }
  return result;
}
