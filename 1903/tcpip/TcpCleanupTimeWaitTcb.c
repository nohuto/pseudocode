/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C014693C
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C003EF88 (TcpShutdownTimeWaitTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpipTraceActivityIDStop @ 0x1C0080690 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     InetReleaseWeakReferencePort @ 0x1C01BFF3C (InetReleaseWeakReferencePort.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  _QWORD *CompartmentContext; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int128 v10; // [rsp+40h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 70) )
  {
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 120));
    InetReleaseWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 74));
  }
  v3 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v9 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(v3 + 48);
  v10 = 0LL;
  (*(void (__fastcall **)(__int64 *))(v4 + 160))(&v7);
  v5 = *(_QWORD *)(a1 + 48);
  *((_QWORD *)&v8 + 1) = 0LL;
  v7 = *(_QWORD *)(v5 + 40);
  *(_QWORD *)&v8 = *(_QWORD *)(a1 + 120);
  (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v5 + 48) + 232LL))(&v7);
  InetDereferenceAf(*(_QWORD *)(a1 + 48));
  TcpipTraceActivityIDStop(a1);
  return FsbFree(a1);
}
