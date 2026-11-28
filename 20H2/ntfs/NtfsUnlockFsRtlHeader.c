/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C00289F4
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000A828 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsCachedRead @ 0x1C000D29C (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00F8400 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148B30 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020BD2C (NtfsQueryDaxExtentsInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlReleaseEofLock(a2 + 104, a2 + 144);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
