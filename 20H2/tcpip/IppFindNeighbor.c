/*
 * XREFs of IppFindNeighbor @ 0x1C00774D0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0075FF0 (IpGetAllNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0078C2C (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v6; // si
  __int64 NeighborUnderNSLock; // rax
  __int64 v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 296));
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  v8 = NeighborUnderNSLock;
  KeLowerIrql(v6);
  return v8;
}
