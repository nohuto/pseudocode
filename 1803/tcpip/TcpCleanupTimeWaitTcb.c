/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C010686C
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     TcpipTraceActivityIDStop @ 0x1C008D46C (TcpipTraceActivityIDStop.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetReleaseWeakReferencePort @ 0x1C01A6208 (InetReleaseWeakReferencePort.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  _QWORD *CompartmentContext; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _QWORD v7[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 70) )
  {
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 120));
    InetReleaseWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 74));
  }
  v3 = *(_QWORD *)(a1 + 48);
  memset(v7, 0, 0x30uLL);
  v7[0] = *(_QWORD *)(v3 + 40);
  v7[3] = *(_QWORD *)(a1 + 80);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 48) + 184LL))(v7);
  v4 = *(_QWORD *)(a1 + 48);
  v7[2] = 0LL;
  v7[0] = *(_QWORD *)(v4 + 40);
  v7[1] = *(_QWORD *)(a1 + 120);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 256LL))(v7);
  InetDereferenceAf(*(_QWORD *)(a1 + 48), v5);
  TcpipTraceActivityIDStop(a1);
  return FsbFree(a1);
}
