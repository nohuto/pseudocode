/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0009240 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpDereferenceEndpoint @ 0x1C007FE60 (TcpDereferenceEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpipTraceActivityIDStop @ 0x1C0080690 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C00806CC (InetDereferenceClient.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C0080760 (InetCleanupSs.c)
 *     InetReleasePortReservationsByKey @ 0x1C00807C4 (InetReleasePortReservationsByKey.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     InetInspectCleanupEndpoint @ 0x1C008A160 (InetInspectCleanupEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0090310 (TcpCheckAndDeplumbWakePattern.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE56C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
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
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdi
  PSLIST_ENTRY result; // rax
  __int64 v22; // r8
  _QWORD v23[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+48h] [rbp-40h] BYREF
  __int128 v25; // [rsp+50h] [rbp-38h]
  __int64 v26; // [rsp+60h] [rbp-28h]
  __int128 v27; // [rsp+68h] [rbp-20h]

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
      v22 = v3[11];
      if ( v22 )
        TcpCheckAndDeplumbWakePattern(v3[3], v3[12], v22, *((unsigned __int16 *)v3 + 53), (__int64)(v3 + 19));
    }
    if ( v3[11] )
    {
      v5 = v3[12];
      v26 = v3[11];
      v25 = 0LL;
      v24 = *(_QWORD *)(v5 + 40);
      v6 = *(_QWORD *)(v5 + 48);
      v27 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v6 + 160))(&v24);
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
      v23[2] = 0LL;
      v23[1] = v13;
      v23[0] = *(_QWORD *)(v14 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 232LL))(v23);
    }
    if ( v3[34] )
      NetioNrtDisassociateContext(v3);
    InetDereferenceAf(v3[3]);
    InetDereferenceClient(v3[2]);
    TcpipTraceActivityIDStop(v3, 1LL);
    v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v17 = *(_DWORD *)TcpEndpointPool - 1;
    if ( (unsigned int)v16 < *(_DWORD *)TcpEndpointPool )
      v17 = v16;
    v18 = v17;
    v19 = *((_QWORD *)TcpEndpointPool + 4);
    v20 = *(_QWORD *)(v19 + 8 * v18);
    if ( !*(_BYTE *)(v20 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v19 + 8 * v18), v16, v15);
    ++*(_DWORD *)(v20 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, (PSLIST_ENTRY)v3);
    }
    else
    {
      ++*(_DWORD *)(v20 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v20 + 56))(v3, v20);
    }
  }
  while ( a1 );
  return result;
}
