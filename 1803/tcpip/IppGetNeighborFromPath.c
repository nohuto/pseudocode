/*
 * XREFs of IppGetNeighborFromPath @ 0x1C014E9E8
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IpNlpInitiatePathOffload @ 0x1C015E8A0 (IpNlpInitiatePathOffload.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015FCDC (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C014EA4C (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNeighborFromPath(__int64 a1)
{
  __int64 v2; // rdi
  __int64 NeighborFromPathUnderLock; // rbx
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v2 + 768), &v6, &v5);
  NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(a1);
  RtlReleaseScalableReadLock(v2 + 768, v6, v5);
  return NeighborFromPathUnderLock;
}
