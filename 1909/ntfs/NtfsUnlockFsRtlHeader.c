/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C0015F38
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001AB50 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsCachedRead @ 0x1C001B4E4 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0142E40 (NtfsCacheCoherencyFlush.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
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
