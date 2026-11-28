/*
 * XREFs of NtfsFreeIoContext @ 0x1C00143FC
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C00557E0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0014460 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003DEF8 (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  _QWORD *v6; // rcx
  __int64 result; // rax

  v4 = *(unsigned int *)(a1 + 8);
  if ( (v4 & 0x80000010) != 0 )
  {
    v6 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v6 )
    {
      result = NtfsCleanupAlignedMdlContext(v6, v4, a3, a4);
      LODWORD(v4) = *(_DWORD *)(a1 + 8);
    }
    if ( (v4 & 0x10) != 0 )
    {
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 168));
      LODWORD(v4) = *(_DWORD *)(a1 + 8);
    }
    *(_QWORD *)(a1 + 168) = 0LL;
    *(_DWORD *)(a1 + 8) = v4 & 0x7FFFFFEF;
  }
  return result;
}
