/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0049650 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpDereferenceEndpoint @ 0x1C009B6BC (TcpDereferenceEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     InetInspectCleanupEndpoint @ 0x1C00A9D30 (InetInspectCleanupEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00DA210 (TcpCheckAndDeplumbWakePattern.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BA7D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 *     DeleteExclusion @ 0x1C01BD08C (DeleteExclusion.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rdi
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int *v11; // rax
  struct _ERESOURCE *v12; // rsi
  PVOID *p_SharedWaiters; // rbx
  PVOID *v14; // rcx
  void (__fastcall *v15)(_QWORD, _QWORD); // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  unsigned int v26; // r8d
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rbx
  PSLIST_ENTRY result; // rax
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  void (__fastcall *v34)(__int64); // rax
  _QWORD v35[3]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v36[6]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v37[2]; // [rsp+80h] [rbp+27h] BYREF

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = v4 - 15;
    v6 = *((_DWORD *)v5 + 3);
    if ( (v6 & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
      v6 = *((_DWORD *)v5 + 3);
    }
    if ( (v6 & 1) != 0 && (v6 & 2) == 0 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      a3 = v5[11];
      if ( a3 )
        TcpCheckAndDeplumbWakePattern(v5[3], v5[12], a3, *((unsigned __int16 *)v5 + 53), (__int64)(v5 + 18));
    }
    v7 = v5[11];
    if ( v7 )
    {
      v8 = v5[12];
      memset(v36, 0, sizeof(v36));
      v36[0] = *(_QWORD *)(v8 + 40);
      v9 = *(_QWORD *)(v8 + 48);
      v36[3] = v7;
      (*(void (__fastcall **)(_QWORD *))(v9 + 160))(v36);
    }
    v10 = v5[12];
    if ( v10 != v5[3] )
      InetDereferenceAf(v10);
    v11 = (unsigned int *)v5[10];
    if ( v11 )
    {
      v12 = *(struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, *v11);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v12, 1u);
      p_SharedWaiters = &v12[1].SharedWaiters;
      while ( 1 )
      {
        v14 = (PVOID *)*p_SharedWaiters;
        if ( !*p_SharedWaiters )
          break;
        if ( v5 == v14[3] )
        {
          v32 = *p_SharedWaiters;
          *p_SharedWaiters = *v14;
          DeleteExclusion(v12, v32);
        }
        else
        {
          p_SharedWaiters = (PVOID *)*p_SharedWaiters;
        }
      }
      ExReleaseResourceLite(v12);
      KeLeaveCriticalRegion();
    }
    v15 = (void (__fastcall *)(_QWORD, _QWORD))v5[16];
    if ( v15 )
      v15(v5[17], 0LL);
    v16 = v5[9];
    if ( v16 )
      InetInspectCleanupEndpoint(v16);
    v17 = v5[23];
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5[3] + 48LL) + 272LL))(v17);
    v18 = v5[26];
    if ( v18 )
    {
      if ( v5[25] )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v18 + 48) + 272LL))(v5[25]);
        v18 = v5[26];
      }
      InetDereferenceAf(v18);
    }
    v19 = v5[6];
    if ( v19 )
      ObDereferenceSecurityDescriptor(v19, 1LL, a3);
    v20 = (void *)v5[5];
    if ( v20 )
      ObfDereferenceObject(v20);
    ObfDereferenceObject((PVOID)v5[4]);
    v21 = v5[10];
    if ( v21 )
    {
      v22 = v5[3];
      v35[2] = 0LL;
      v35[1] = v21;
      v35[0] = *(_QWORD *)(v22 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v22 + 48) + 232LL))(v35);
    }
    if ( v5[33] )
      NetioNrtDisassociateContext(v5);
    v23 = (_QWORD *)v5[3];
    v24 = v23[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v24
                                      + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v24 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v24 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v23);
    }
    v25 = v5[2];
    if ( !*(_DWORD *)(v25 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 16), 0xFFFFFFFF) == 1 )
    {
      v33 = *(_QWORD *)(v25 + 24);
      if ( v33 )
      {
        v34 = *(void (__fastcall **)(__int64))(v33 + 760);
        if ( v34 )
        {
          v34(v25);
          v33 = *(_QWORD *)(v25 + 24);
        }
        InetDereferenceTransport(v33);
      }
      v23 = *(_QWORD **)(v25 + 48);
      if ( v23 )
        NmrProviderDetachClientComplete(v23);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v37[0] = v5;
      v37[1] = 0LL;
      EtwEx_tidActivityInfo(v23, &ActivityStop, v37);
    }
    v26 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v27 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v26 < *(_DWORD *)TcpEndpointPool )
      v27 = v26;
    v28 = v27;
    v29 = *((_QWORD *)TcpEndpointPool + 4);
    v30 = *(_QWORD *)(v29 + 8 * v28);
    if ( !*(_BYTE *)(v30 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v29 + 8 * v28));
    ++*(_DWORD *)(v30 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v30) >= *(_WORD *)(v30 + 16) )
    {
      ++*(_DWORD *)(v30 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v30 + 56))(v5, v30);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, (PSLIST_ENTRY)v5);
    }
  }
  while ( a1 );
  return result;
}
