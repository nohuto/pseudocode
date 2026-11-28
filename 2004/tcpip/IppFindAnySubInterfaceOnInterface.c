/*
 * XREFs of IppFindAnySubInterfaceOnInterface @ 0x1C015E97C
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C015ED20 (IppGetForwardInjectionParameters.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016BFE4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C01708CC (IppInjectIpsPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171018 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v4; // rdx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 368);
  if ( v4 != a1 + 368 )
    v3 = v4 - 64;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
    v2 = v3;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(NewIrql);
  return v2;
}
