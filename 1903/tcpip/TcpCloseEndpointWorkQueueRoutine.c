/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C0066EF0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0065494 (AleNotifyEndpointTeardown.c)
 *     QimInspectCleanupEndpoint @ 0x1C0067514 (QimInspectCleanupEndpoint.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0089C40 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0090310 (TcpCheckAndDeplumbWakePattern.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE56C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 *     DeleteExclusion @ 0x1C01C0D88 (DeleteExclusion.c)
 */

__int64 __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  _QWORD *v4; // rbx
  __int64 result; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned int v11; // esi
  PKSPIN_LOCK v12; // rbx
  KSPIN_LOCK v13; // rsi
  struct _ERESOURCE *v14; // rsi
  PVOID *p_SharedWaiters; // rbx
  PVOID *v16; // rcx
  void (__fastcall *v17)(_QWORD, _QWORD); // rax
  __int64 v18; // rsi
  int v19; // eax
  signed __int32 v20; // ecx
  char v21; // r9
  signed __int32 v22; // edx
  unsigned __int32 v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // r8
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rbx
  PKSPIN_LOCK v39; // rdi
  unsigned int v40; // esi
  KSPIN_LOCK v41; // rsi
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v46; // r8
  __int16 v47; // ax
  __int64 v48; // rax
  __int64 v49; // r8
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  void (__fastcall *v52)(__int64); // rax
  char v53; // [rsp+40h] [rbp-59h]
  char v54; // [rsp+41h] [rbp-58h]
  volatile signed __int32 *v55; // [rsp+48h] [rbp-51h]
  volatile signed __int32 *v56; // [rsp+48h] [rbp-51h]
  unsigned int v57; // [rsp+50h] [rbp-49h]
  unsigned int v58; // [rsp+54h] [rbp-45h]
  _QWORD v59[3]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v60; // [rsp+70h] [rbp-29h] BYREF
  __int128 v61; // [rsp+78h] [rbp-21h]
  __int64 v62; // [rsp+88h] [rbp-11h]
  __int128 v63; // [rsp+90h] [rbp-9h]
  _QWORD *v64; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v65; // [rsp+A8h] [rbp+Fh]
  _QWORD v66[2]; // [rsp+B0h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2 - 16;
    if ( (*((_DWORD *)v4 + 3) & 3) == 1 )
    {
      v39 = TcpCompartmentSet;
      v40 = *(_DWORD *)v4[10];
      if ( v40 == 1 )
      {
        v41 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v39, v40, 0LL);
        LOBYTE(v46) = v53;
        v41 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v39, v57, v46);
      }
      InetReleasePort(**(PERESOURCE **)(v41 + 32));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v64 = 0LL;
        v65 = 0LL;
        if ( byte_1C020AC95 < 0 )
        {
          v47 = *((_WORD *)v4 + 53);
          v65 = 0LL;
          v64 = v4;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v64,
            (_DWORD)v4,
            __ROR2__(v47, 8),
            0,
            0);
        }
      }
    }
    if ( !*((_DWORD *)v4 + 2) )
      goto LABEL_101;
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( !KeGetCurrentIrql() )
      {
        *v3 = 0LL;
        while ( 1 )
        {
          v6 = v3;
          v3 = (_QWORD *)*v3;
          v7 = v6 - 16;
          v8 = *((_DWORD *)v7 + 3);
          if ( (v8 & 0x40) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
            v8 = *((_DWORD *)v7 + 3);
          }
          if ( (v8 & 3) == 1 )
          {
            _InterlockedDecrement(&TcpBoundEndpointCount);
            v42 = v7[11];
            if ( v42 )
              TcpCheckAndDeplumbWakePattern(v7[3], v7[12], v42, *((unsigned __int16 *)v7 + 53), (__int64)(v7 + 19));
          }
          if ( v7[11] )
          {
            v43 = v7[12];
            v62 = v7[11];
            v61 = 0LL;
            v60 = *(_QWORD *)(v43 + 40);
            v44 = *(_QWORD *)(v43 + 48);
            v63 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v44 + 160))(&v60);
          }
          v9 = v7[12];
          if ( v9 != v7[3] )
            InetDereferenceAf(v9);
          v10 = (unsigned int *)v7[10];
          if ( v10 )
          {
            v11 = *v10;
            v12 = TcpCompartmentSet;
            if ( *v10 == 1 )
            {
              v13 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              v48 = InetGetCompartmentUnderLock(v12, v11, 0LL);
              LOBYTE(v49) = v54;
              v13 = v48;
              RtlReleaseScalableReadLock(v12, v58, v49);
            }
            v14 = **(struct _ERESOURCE ***)(v13 + 32);
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite(v14, 1u);
            p_SharedWaiters = &v14[1].SharedWaiters;
            while ( 1 )
            {
              v16 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v7 == v16[3] )
              {
                v50 = *p_SharedWaiters;
                *p_SharedWaiters = *v16;
                DeleteExclusion(v14, v50);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
            ExReleaseResourceLite(v14);
            KeLeaveCriticalRegion();
          }
          v17 = (void (__fastcall *)(_QWORD, _QWORD))v7[17];
          if ( v17 )
            v17(v7[18], 0LL);
          v18 = v7[9];
          if ( v18 )
          {
            QimInspectCleanupEndpoint(v7[9]);
            WfpStreamEndpointCleanupBegin(v18);
            v19 = *(_DWORD *)(v18 + 36);
            if ( (v19 & 4) != 0 )
            {
              AleNotifyEndpointTeardown(v18, 2u);
              v19 = *(_DWORD *)(v18 + 36);
            }
            if ( (v19 & 8) != 0 )
              AleNotifyEndpointTeardown(v18, 0x17u);
            v55 = (volatile signed __int32 *)(v18 + 104);
            while ( 1 )
            {
              v20 = *v55;
              if ( (*v55 & 1) == 0 )
                break;
              if ( v20 == _InterlockedCompareExchange(v55, v20 & 0xFFFFFFFE, v20) )
              {
                if ( (v20 & 0xFFFFFFFE) < 4 )
                  (*(void (__fastcall **)(_QWORD))(v18 + 120))(*(_QWORD *)(v18 + 112));
                break;
              }
            }
            if ( *(_QWORD *)(v18 + 544) )
              WfpAleDecrementWaitRef(v18 + 104);
            if ( (*(_DWORD *)(v18 + 24) != 6
               || (*(_DWORD *)(v18 + 32) & 0x410) == 0x400
               && (KfdAleNotifyFlowDeletion(v18 + 48), FwppStreamDeleteDpcQueue(v18 + 48), *(_DWORD *)(v18 + 24) != 6)
               || (*(_DWORD *)(v18 + 32) & 0x10) != 0)
              && (*(_DWORD *)(v18 + 32) & 0x200) != 0 )
            {
              if ( KeGetCurrentIrql() )
                NetioInsertWorkQueue(&endpointCleanupWorkQueue, v18 + 624);
              else
                WfpAlepEndpointCleanupWorkQueueRoutine(v18 + 624);
            }
            else
            {
              v56 = (volatile signed __int32 *)(v18 + 104);
              v21 = *(_BYTE *)(v18 + 108);
              do
              {
                v23 = *v56 & 3 | (4 * ((unsigned __int32)*v56 >> 2) - 4);
                if ( v21 && v23 < 4 )
                  v23 |= 2u;
                v22 = *v56;
              }
              while ( v22 != _InterlockedCompareExchange(v56, v23, v22) );
              if ( v23 < 4 && ((v23 & 1) == 0 || (v23 & 2) != 0) )
                (*(void (__fastcall **)(_QWORD))(v18 + 120))(*(_QWORD *)(v18 + 112));
            }
          }
          v24 = v7[24];
          if ( v24 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7[3] + 48LL) + 272LL))(v24);
          v25 = v7[27];
          if ( v25 )
          {
            if ( v7[26] )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v25 + 48) + 272LL))(v7[26]);
              v25 = v7[27];
            }
            InetDereferenceAf(v25);
          }
          v26 = v7[6];
          if ( v26 )
            ObDereferenceSecurityDescriptor(v26, 1LL);
          v27 = (void *)v7[5];
          if ( v27 )
            ObfDereferenceObject(v27);
          ObfDereferenceObject((PVOID)v7[4]);
          v29 = v7[10];
          if ( v29 )
          {
            v30 = v7[3];
            v59[2] = 0LL;
            v59[1] = v29;
            v59[0] = *(_QWORD *)(v30 + 40);
            (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v30 + 48) + 232LL))(v59);
          }
          if ( v7[34] )
            NetioNrtDisassociateContext(v7);
          v31 = (_QWORD *)v7[3];
          v32 = v31[2];
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v32
                                            + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            InetCleanupAf(v31);
          }
          v33 = v7[2];
          if ( !*(_DWORD *)(v33 + 16) )
            break;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 16), 0xFFFFFFFF) == 1 )
          {
            v51 = *(_QWORD *)(v33 + 24);
            if ( v51 )
            {
              v52 = *(void (__fastcall **)(__int64))(v51 + 760);
              if ( v52 )
              {
                v52(v33);
                v51 = *(_QWORD *)(v33 + 24);
              }
              InetDereferenceTransport((volatile signed __int32 *)v51);
            }
            v31 = *(_QWORD **)(v33 + 48);
            if ( v31 )
              NmrProviderDetachClientComplete(v31);
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v66[1] = 0LL;
            v66[0] = v7;
            EtwEx_tidActivityInfo(v31, &ActivityStop, v66);
          }
          v34 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          v35 = *(_DWORD *)TcpEndpointPool - 1;
          if ( (unsigned int)v34 < *(_DWORD *)TcpEndpointPool )
            v35 = v34;
          v36 = v35;
          v37 = *((_QWORD *)TcpEndpointPool + 4);
          v38 = *(_QWORD *)(v37 + 8 * v36);
          if ( !*(_BYTE *)(v38 + 112) )
            PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v37 + 8 * v36), v34, v28);
          ++*(_DWORD *)(v38 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
          {
            result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, (PSLIST_ENTRY)v7);
          }
          else
          {
            ++*(_DWORD *)(v38 + 32);
            result = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v38 + 56))(v7, v38);
          }
          if ( !v3 )
            goto LABEL_67;
        }
LABEL_101:
        KeBugCheck(0x1Cu);
      }
      result = NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v3);
    }
LABEL_67:
    ;
  }
  while ( a1 );
  return result;
}
