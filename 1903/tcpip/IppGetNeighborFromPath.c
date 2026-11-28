/*
 * XREFs of IppGetNeighborFromPath @ 0x1C017CF0C
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C018C148 (IppSendRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C017CF70 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNeighborFromPath(__int64 a1)
{
  __int64 v2; // rdi
  __int64 NeighborFromPathUnderLock; // rbx
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v2 + 768), (int *)&v6, &v5);
  NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(a1);
  RtlReleaseScalableReadLock(v2 + 768, v6, v5);
  return NeighborFromPathUnderLock;
}
