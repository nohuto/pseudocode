/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0018A20 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C00192E8 (TcpSetSockOptEndpoint.c)
 *     TcpDereferenceEndpoint @ 0x1C0080E10 (TcpDereferenceEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     TcpipTraceActivityIDStop @ 0x1C0081640 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C008167C (InetDereferenceClient.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C0081710 (InetCleanupSs.c)
 *     InetReleasePortReservationsByKey @ 0x1C0081774 (InetReleasePortReservationsByKey.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     InetInspectCleanupEndpoint @ 0x1C008B830 (InetInspectCleanupEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00919E0 (TcpCheckAndDeplumbWakePattern.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE02C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rax
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdi
  PSLIST_ENTRY result; // rax
  __int64 v21; // r8
  _QWORD v22[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h] BYREF
  __int128 v24; // [rsp+50h] [rbp-38h]
  __int64 v25; // [rsp+60h] [rbp-28h]
  __int128 v26; // [rsp+68h] [rbp-20h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 16;
    v4 = *((_DWORD *)v3 + 3);
    if ( (v4 & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
      v4 = *((_DWORD *)v3 + 3);
    }
    if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v21 = v3[11];
      if ( v21 )
        TcpCheckAndDeplumbWakePattern(v3[3], v3[12], v21, *((unsigned __int16 *)v3 + 53), (__int64)(v3 + 19));
    }
    if ( v3[11] )
    {
      v5 = v3[12];
      v25 = v3[11];
      v24 = 0LL;
      v23 = *(_QWORD *)(v5 + 40);
      v6 = *(_QWORD *)(v5 + 48);
      v26 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v6 + 160))(&v23);
    }
    v7 = v3[12];
    if ( v7 != v3[3] )
      InetDereferenceAf(v7);
    v8 = (unsigned int *)v3[10];
    if ( v8 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v8);
      InetReleasePortReservationsByKey(*CompartmentContext);
    }
    v10 = (void (__fastcall *)(_QWORD, _QWORD))v3[17];
    if ( v10 )
      v10(v3[18], 0LL);
    if ( v3[9] )
      InetInspectCleanupEndpoint();
    InetCleanupSs(v3 + 24, v3[3]);
    v11 = v3[6];
    if ( v11 )
      ObDereferenceSecurityDescriptor(v11, 1LL);
    v12 = (void *)v3[5];
    if ( v12 )
      ObfDereferenceObject(v12);
    ObfDereferenceObject((PVOID)v3[4]);
    v13 = v3[10];
    if ( v13 )
    {
      v14 = v3[3];
      v22[2] = 0LL;
      v22[1] = v13;
      v22[0] = *(_QWORD *)(v14 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 232LL))(v22);
    }
    if ( v3[34] )
      NetioNrtDisassociateContext(v3);
    InetDereferenceAf(v3[3]);
    InetDereferenceClient(v3[2]);
    TcpipTraceActivityIDStop(v3, 1LL);
    v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v16 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v15 < *(_DWORD *)TcpEndpointPool )
      v16 = v15;
    v17 = v16;
    v18 = *((_QWORD *)TcpEndpointPool + 4);
    v19 = *(_QWORD *)(v18 + 8 * v17);
    if ( !*(_BYTE *)(v19 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v18 + 8 * v17));
    ++*(_DWORD *)(v19 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, (PSLIST_ENTRY)v3);
    }
    else
    {
      ++*(_DWORD *)(v19 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v19 + 56))(v3, v19);
    }
  }
  while ( a1 );
  return result;
}
