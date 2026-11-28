/*
 * XREFs of NtfsLockFsRtlHeader @ 0x1C00062E0
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0006324 (NtfsFlushStreamThroughCache.c)
 *     NtfsCachedRead @ 0x1C000BF94 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7C70 (NtfsCommonQueryInformation.c)
 *     NtfsCacheCoherencyFlush @ 0x1C014B858 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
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
