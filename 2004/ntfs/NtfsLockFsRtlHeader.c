/*
 * XREFs of NtfsLockFsRtlHeader @ 0x1C00076A8
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0007348 (NtfsFlushStreamThroughCache.c)
 *     NtfsCachedRead @ 0x1C00196DC (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsCacheCoherencyFlush @ 0x1C00F7AD0 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0206EB8 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 104, a2 + 144);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = a2;
  return result;
}
