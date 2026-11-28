/*
 * XREFs of IppFindAnySubInterfaceOnInterface @ 0x1C0154EC0
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0155704 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 360);
  if ( v3 != a1 + 360 )
    v2 = v3 - 64;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  v4 = v2 & -(__int64)(v2 != 0);
  KeLowerIrql(NewIrql);
  return v4;
}
