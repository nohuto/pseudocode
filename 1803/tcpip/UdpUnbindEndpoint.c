/*
 * XREFs of UdpUnbindEndpoint @ 0x1C0116150
 * Callers:
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0114CD0 (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpUnbindEndpoint(__int64 a1)
{
  PERESOURCE *CompartmentContext; // rax
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF

  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(a1 + 72));
  InetReleasePort(*CompartmentContext, *(_WORD *)(a1 + 120), a1 + 112, 0LL);
  UdpCheckAndDeplumbWakePattern(a1);
  result = *(_QWORD *)(a1 + 104);
  v4 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + *(_QWORD *)(result + 128) + 24));
  v5 = *(_QWORD *)(a1 + 96);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 104);
    memset(v9, 0, 0x30uLL);
    v9[0] = *(_QWORD *)(v6 + 40);
    v7 = *(_QWORD *)(v6 + 48);
    v9[3] = v5;
    result = (*(__int64 (__fastcall **)(_QWORD *))(v7 + 184))(v9);
  }
  v8 = *(_QWORD *)(a1 + 104);
  if ( v8 != *(_QWORD *)(a1 + 32) )
    result = InetDereferenceAf(v8, v4);
  *(_DWORD *)(a1 + 20) &= ~1u;
  return result;
}
