/*
 * XREFs of NtfsFreeIoContext @ 0x1C001A980
 * Callers:
 *     NtfsFsdWrite @ 0x1C0004140 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001A414 (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005A630 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01E55D8 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C001A9E4 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043510 (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  int v1; // edx
  _QWORD *v3; // rcx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 12);
  if ( (v1 & 0x80000010) != 0 )
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL);
    if ( *v3 )
    {
      result = NtfsCleanupAlignedMdlContext(v3);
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
