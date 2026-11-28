/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C004DDE0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     AleNotifyEndpointTeardown @ 0x1C004C384 (AleNotifyEndpointTeardown.c)
 *     QimInspectCleanupEndpoint @ 0x1C004E404 (QimInspectCleanupEndpoint.c)
 *     InetReleasePort @ 0x1C004E498 (InetReleasePort.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008B310 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00919E0 (TcpCheckAndDeplumbWakePattern.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     EtwEx_tidActivityInfo @ 0x1C01386B4 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0phqp @ 0x1C0138874 (McTemplateK0phqp.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BE02C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 *     DeleteExclusion @ 0x1C01C0848 (DeleteExclusion.c)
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
  __int64 v28; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rbx
  unsigned int v33; // r8d
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rbx
  PKSPIN_LOCK v38; // rdi
  unsigned int v39; // esi
  KSPIN_LOCK v40; // rsi
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v45; // r8
  __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rdx
  __int64 v50; // rcx
  void (__fastcall *v51)(__int64); // rax
  char v52; // [rsp+40h] [rbp-59h]
  char v53; // [rsp+41h] [rbp-58h]
  volatile signed __int32 *v54; // [rsp+48h] [rbp-51h]
  volatile signed __int32 *v55; // [rsp+48h] [rbp-51h]
  unsigned int v56; // [rsp+50h] [rbp-49h]
  unsigned int v57; // [rsp+54h] [rbp-45h]
  _QWORD v58[3]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v59; // [rsp+70h] [rbp-29h] BYREF
  __int128 v60; // [rsp+78h] [rbp-21h]
  __int64 v61; // [rsp+88h] [rbp-11h]
  __int128 v62; // [rsp+90h] [rbp-9h]
  _QWORD *v63; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v64; // [rsp+A8h] [rbp+Fh]
  _QWORD v65[2]; // [rsp+B0h] [rbp+17h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = v2 - 16;
    if ( (*((_DWORD *)v4 + 3) & 3) == 1 )
    {
      v38 = TcpCompartmentSet;
      v39 = *(_DWORD *)v4[10];
      if ( v39 == 1 )
      {
        v40 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v38, v39, 0LL);
        LOBYTE(v45) = v52;
        v40 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v38, v56, v45);
      }
      InetReleasePort(**(PERESOURCE **)(v40 + 32));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v63 = 0LL;
        v64 = 0LL;
        if ( byte_1C020ACB5 < 0 )
        {
          v46 = *((_WORD *)v4 + 53);
          v64 = 0LL;
          v63 = v4;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v63,
            (_DWORD)v4,
            __ROR2__(v46, 8),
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
            v41 = v7[11];
            if ( v41 )
              TcpCheckAndDeplumbWakePattern(v7[3], v7[12], v41, *((unsigned __int16 *)v7 + 53), (__int64)(v7 + 19));
          }
          if ( v7[11] )
          {
            v42 = v7[12];
            v61 = v7[11];
            v60 = 0LL;
            v59 = *(_QWORD *)(v42 + 40);
            v43 = *(_QWORD *)(v42 + 48);
            v62 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v43 + 160))(&v59);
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
              v47 = InetGetCompartmentUnderLock(v12, v11, 0LL);
              LOBYTE(v48) = v53;
              v13 = v47;
              RtlReleaseScalableReadLock(v12, v57, v48);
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
                v49 = *p_SharedWaiters;
                *p_SharedWaiters = *v16;
                DeleteExclusion(v14, v49);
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
            v54 = (volatile signed __int32 *)(v18 + 104);
            while ( 1 )
            {
              v20 = *v54;
              if ( (*v54 & 1) == 0 )
                break;
              if ( v20 == _InterlockedCompareExchange(v54, v20 & 0xFFFFFFFE, v20) )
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
              v55 = (volatile signed __int32 *)(v18 + 104);
              v21 = *(_BYTE *)(v18 + 108);
              do
              {
                v23 = *v55 & 3 | (4 * ((unsigned __int32)*v55 >> 2) - 4);
                if ( v21 && v23 < 4 )
                  v23 |= 2u;
                v22 = *v55;
              }
              while ( v22 != _InterlockedCompareExchange(v55, v23, v22) );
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
          v28 = v7[10];
          if ( v28 )
          {
            v29 = v7[3];
            v58[2] = 0LL;
            v58[1] = v28;
            v58[0] = *(_QWORD *)(v29 + 40);
            (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v29 + 48) + 232LL))(v58);
          }
          if ( v7[34] )
            NetioNrtDisassociateContext(v7);
          v30 = (_QWORD *)v7[3];
          v31 = v30[2];
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v31
                                            + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            InetCleanupAf(v30);
          }
          v32 = v7[2];
          if ( !*(_DWORD *)(v32 + 16) )
            break;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 16), 0xFFFFFFFF) == 1 )
          {
            v50 = *(_QWORD *)(v32 + 24);
            if ( v50 )
            {
              v51 = *(void (__fastcall **)(__int64))(v50 + 760);
              if ( v51 )
              {
                v51(v32);
                v50 = *(_QWORD *)(v32 + 24);
              }
              InetDereferenceTransport((volatile signed __int32 *)v50);
            }
            v30 = *(_QWORD **)(v32 + 48);
            if ( v30 )
              NmrProviderDetachClientComplete(v30);
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v65[1] = 0LL;
            v65[0] = v7;
            EtwEx_tidActivityInfo(v30, &ActivityStop, v65);
          }
          v33 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v34 = *(_DWORD *)TcpEndpointPool - 1;
          if ( v33 < *(_DWORD *)TcpEndpointPool )
            v34 = v33;
          v35 = v34;
          v36 = *((_QWORD *)TcpEndpointPool + 4);
          v37 = *(_QWORD *)(v36 + 8 * v35);
          if ( !*(_BYTE *)(v37 + 112) )
            PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v36 + 8 * v35));
          ++*(_DWORD *)(v37 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v37) < *(_WORD *)(v37 + 16) )
          {
            result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, (PSLIST_ENTRY)v7);
          }
          else
          {
            ++*(_DWORD *)(v37 + 32);
            result = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v37 + 56))(v7, v37);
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
