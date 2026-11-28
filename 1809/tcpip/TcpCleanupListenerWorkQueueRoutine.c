/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AA2A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C00C6724 (TcpEnumerateListeners.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C005DBCC (CarReleaseCacheAwareReference.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 *     InetCleanupSs @ 0x1C00AA680 (InetCleanupSs.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BA7D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64); // rax
  _QWORD v22[3]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v23[6]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp+27h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 16;
    if ( (*((_DWORD *)v3 + 7) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed");
    v4 = v3[12];
    if ( v4 )
    {
      v5 = v3[13];
      memset(v23, 0, sizeof(v23));
      v23[0] = *(_QWORD *)(v5 + 40);
      v6 = *(_QWORD *)(v5 + 48);
      v23[3] = v4;
      (*(void (__fastcall **)(_QWORD *))(v6 + 160))(v23);
    }
    v7 = v3[13];
    if ( v7 != v3[5] )
      InetDereferenceAf(v7);
    v8 = v3[10];
    if ( v8 )
    {
      v9 = *(_QWORD **)(v8 + 664);
      if ( v9 )
      {
        if ( *v9 )
          EQoSDereferenceQoSFlow(*v9);
        v17 = *(_DWORD *)(v8 + 656);
        if ( (*(_BYTE *)(v8 + 656) & 1) != 0 || (v17 & 2) != 0 && (v17 & 0x20) == 0 )
        {
          v18 = v9[1];
          if ( v18 )
            EQoSDereferenceQoSProfile(v18);
          v19 = v9[2];
          if ( v19 )
            EQoSDereferenceQoSFlow(v19);
        }
        ExFreePoolWithTag(v9, 0x65535145u);
        *(_QWORD *)(v8 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v8);
      WfpAleEndpointTeardownHandler(v8);
    }
    InetCleanupSs(v3 + 32, v3[5]);
    v11 = v3[7];
    if ( v11 )
      ObDereferenceSecurityDescriptor(v11, 1LL, v10);
    ObfDereferenceObject((PVOID)v3[6]);
    v12 = v3[11];
    if ( v12 )
    {
      v13 = v3[5];
      v22[2] = 0LL;
      v22[1] = v12;
      v22[0] = *(_QWORD *)(v13 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 232LL))(v22);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[26]);
    if ( CarReleaseCacheAwareReference(*(_QWORD *)(v3[5] + 16LL)) )
      InetCleanupAf(v15);
    v16 = v3[4];
    if ( !*(_DWORD *)(v16 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFF) == 1 )
    {
      v20 = *(_QWORD *)(v16 + 24);
      if ( v20 )
      {
        v21 = *(void (__fastcall **)(__int64))(v20 + 760);
        if ( v21 )
        {
          v21(v16);
          v20 = *(_QWORD *)(v16 + 24);
        }
        InetDereferenceTransport(v20);
      }
      v14 = *(void **)(v16 + 48);
      if ( v14 )
        NmrProviderDetachClientComplete(v14);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v24[0] = v3;
      v24[1] = 0LL;
      EtwEx_tidActivityInfo(v14, &ActivityStop, v24);
    }
    ExFreePoolWithTag(v3, 0);
  }
  while ( a1 );
}
