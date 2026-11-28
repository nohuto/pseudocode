/*
 * XREFs of _InetFindAndReferenceCompartmentAf @ 0x1C005DC04
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005AA20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     RawCreateEndpoint @ 0x1C00B12DC (RawCreateEndpoint.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0132708 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  LODWORD(v8) = a2;
  v3 = (*(__int64 (__fastcall **)(__int64 *))(v2 + 224))(&v6);
  v4 = v7;
  if ( v3 < 0 )
    return 0LL;
  return v4;
}
