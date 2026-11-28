/*
 * XREFs of NtfsFreeIoContext @ 0x1C0017F08
 * Callers:
 *     NtfsWriteBytes @ 0x1C00131BC (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C0023BC0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005F450 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C020BDF4 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0017F6C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0045B7C (NtfsCleanupAlignedMdlContext.c)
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
