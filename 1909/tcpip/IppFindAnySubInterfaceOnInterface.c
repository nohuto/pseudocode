/*
 * XREFs of IppFindAnySubInterfaceOnInterface @ 0x1C0182580
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C018291C (IppGetForwardInjectionParameters.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018ACA8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C018EA64 (IppInjectIpsPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r9
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 360);
  v4 = 0LL;
  if ( v3 != a1 + 360 )
    v4 = v3 - 64;
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 4));
    v2 = v4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(NewIrql);
  return v2;
}
