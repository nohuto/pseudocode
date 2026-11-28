/*
 * XREFs of IppFillNeighborParameters @ 0x1C007C020
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C007BF10 (IpGetAllNeighborParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095F90 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C007C0AC (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  KIRQL v9; // bl

  v4 = *(_QWORD *)(a1 + 8);
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 288));
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
  KeLowerIrql(v9);
}
