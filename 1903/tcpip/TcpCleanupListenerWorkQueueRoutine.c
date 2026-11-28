/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000
 * Callers:
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     TcpEnumerateListeners @ 0x1C00A04EC (TcpEnumerateListeners.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpipTraceActivityIDStop @ 0x1C0080690 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C00806CC (InetDereferenceClient.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C0080760 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C008A160 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE56C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  __int128 v14; // [rsp+58h] [rbp-20h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 17);
    if ( (*(_DWORD *)(v3 + 28) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed");
    if ( *(_QWORD *)(v3 + 96) )
    {
      v4 = *(_QWORD *)(v3 + 104);
      v13 = *(_QWORD *)(v3 + 96);
      v12 = 0LL;
      v11 = *(_QWORD *)(v4 + 40);
      v5 = *(_QWORD *)(v4 + 48);
      v14 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v5 + 160))(&v11);
    }
    v6 = *(_QWORD *)(v3 + 104);
    if ( v6 != *(_QWORD *)(v3 + 40) )
      InetDereferenceAf(v6);
    if ( *(_QWORD *)(v3 + 80) )
      InetInspectCleanupEndpoint();
    InetCleanupSs((_QWORD *)(v3 + 264), *(_QWORD *)(v3 + 40));
    v7 = *(_QWORD *)(v3 + 56);
    if ( v7 )
      ObDereferenceSecurityDescriptor(v7, 1LL);
    ObfDereferenceObject(*(PVOID *)(v3 + 48));
    v8 = *(_QWORD *)(v3 + 88);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v3 + 40);
      v10[2] = 0LL;
      v10[1] = v8;
      v10[0] = *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 232LL))(v10);
    }
    RtlDeleteHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v3 + 216));
    InetDereferenceAf(*(_QWORD *)(v3 + 40));
    InetDereferenceClient(*(_QWORD *)(v3 + 32));
    TcpipTraceActivityIDStop(v3);
    ExFreePoolWithTag((PVOID)v3, 0);
  }
  while ( a1 );
}
