/*
 * XREFs of NtfsFreeIoContext @ 0x1C0013FF4
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005A750 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0014058 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0041C8C (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  int v1; // edx
  _QWORD *v3; // rcx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 0x80000010) != 0 )
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v3 )
    {
      result = NtfsCleanupAlignedMdlContext(v3);
      v1 = *(_DWORD *)(a1 + 8);
    }
    if ( (v1 & 0x10) != 0 )
    {
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 168));
      v1 = *(_DWORD *)(a1 + 8);
    }
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_DWORD *)(a1 + 8) = v1 & 0x7FFFFFEF;
  }
  return result;
}
