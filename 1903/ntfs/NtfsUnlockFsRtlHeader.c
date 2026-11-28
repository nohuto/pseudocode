/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C001BF70
 * Callers:
 *     NtfsCachedRead @ 0x1C0001E90 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001B924 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001DD30 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01270C0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014306C (NtfsCacheCoherencyFlush.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E533C (NtfsQueryDaxExtentsInternal.c)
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
