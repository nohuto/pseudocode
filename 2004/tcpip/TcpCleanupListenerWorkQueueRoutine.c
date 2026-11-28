/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C0092ED0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDereferenceListener @ 0x1C0046330 (TcpDereferenceListener.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x1C0046780 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C00733D8 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C0073414 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0073448 (InetCleanupSs.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01B2E50 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  __int128 v17; // [rsp+58h] [rbp-20h]

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 - 29) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed");
    v4 = *(v2 - 6);
    if ( v4 )
    {
      v11 = *(v2 - 5);
      v16 = *(v2 - 6);
      v15 = 0LL;
      v14 = *(_QWORD *)(v11 + 40);
      v12 = *(_QWORD *)(v11 + 48);
      v17 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v12 + 152))(&v14);
    }
    v5 = *(v2 - 5);
    if ( v5 != *(v2 - 13) )
      InetDereferenceAf(v5, v4);
    v6 = *(v2 - 8);
    if ( v6 )
      InetInspectCleanupEndpoint(v6);
    InetCleanupSs(v2 + 16, *(v2 - 13));
    v7 = *(v2 - 11);
    if ( v7 )
      ObDereferenceSecurityDescriptor(v7, 1LL);
    ObfDereferenceObject((PVOID)*(v2 - 12));
    v8 = *(v2 - 7);
    if ( v8 )
    {
      v9 = *(v2 - 13);
      v13[2] = 0LL;
      v13[1] = v8;
      v13[0] = *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 224LL))(v13);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf(*(v2 - 13), v10);
    InetDereferenceClient(*(v2 - 14));
    TcpipTraceActivityIDStop((__int64)(v3 - 18));
    ExFreePoolWithTag(v3 - 18, 0);
  }
  while ( a1 );
}
