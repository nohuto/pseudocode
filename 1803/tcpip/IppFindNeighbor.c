/*
 * XREFs of IppFindNeighbor @ 0x1C0030770
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C002F9D0 (IpGetAllNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00336AC (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v6; // si
  __int64 NeighborUnderNSLock; // rax
  __int64 v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 288));
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  v8 = NeighborUnderNSLock;
  KeLowerIrql(v6);
  return v8;
}
