/*
 * XREFs of IppFillNeighborParameters @ 0x1C00A2E70
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2C60 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0061C8C (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 288), &NewIrql);
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
  KeLowerIrql(NewIrql);
}
