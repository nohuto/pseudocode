/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C00407C0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C003FD64 (AleNotifyEndpointTeardown.c)
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A9D80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00DA210 (TcpCheckAndDeplumbWakePattern.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01BA7D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 *     DeleteExclusion @ 0x1C01BD08C (DeleteExclusion.c)
 */

__int64 __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx
  __int64 result; // rax
  _QWORD *v7; // r15
  _QWORD *v8; // rdi
  _QWORD *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int *v12; // rax
  unsigned int v13; // esi
  PKSPIN_LOCK v14; // rbx
  KSPIN_LOCK v15; // rsi
  struct _ERESOURCE *v16; // rsi
  PVOID *p_SharedWaiters; // rbx
  PVOID *v18; // rcx
  void (__fastcall *v19)(_QWORD, _QWORD); // rax
  __int64 v20; // rsi
  _QWORD *v21; // rbx
  int v22; // eax
  signed __int32 v23; // ecx
  int v24; // ecx
  char v25; // r9
  signed __int32 v26; // edx
  unsigned __int32 v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  void *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rbx
  unsigned int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v45; // r8
  _QWORD *v46; // rdx
  int v47; // ecx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  void (__fastcall *v51)(__int64); // rax
  char v52; // [rsp+40h] [rbp-59h]
  volatile signed __int32 *v53; // [rsp+48h] [rbp-51h]
  volatile signed __int32 *v54; // [rsp+48h] [rbp-51h]
  unsigned int v55; // [rsp+50h] [rbp-49h]
  _QWORD v56[3]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v57[6]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v58[2]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v59[2]; // [rsp+B0h] [rbp+17h] BYREF

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = v4 - 15;
    if ( (*((_DWORD *)v5 + 3) & 3) == 1 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v5[10]);
      InetReleasePort(*CompartmentContext);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
      {
        v58[0] = v5;
        v58[1] = 0LL;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v58,
          (_DWORD)v5,
          __ROR2__(*((_WORD *)v5 + 53), 8),
          0,
          0);
      }
    }
    if ( !*((_DWORD *)v5 + 2) )
      goto LABEL_110;
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v5 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v7 = v5 + 15;
      if ( !KeGetCurrentIrql() )
      {
        *v7 = 0LL;
        while ( 1 )
        {
          v8 = v7;
          v7 = (_QWORD *)*v7;
          v9 = v8 - 15;
          if ( (*((_DWORD *)v9 + 3) & 0x40) == 0 )
            MicrosoftTelemetryAssertTriggeredMsgKM("TCP_ENDPOINT was cleaned up without being closed");
          if ( (*((_DWORD *)v9 + 3) & 3) == 1 )
          {
            _InterlockedDecrement(&TcpBoundEndpointCount);
            a3 = v9[11];
            if ( a3 )
              TcpCheckAndDeplumbWakePattern(v9[3], v9[12], a3, *((unsigned __int16 *)v9 + 53), (__int64)(v9 + 18));
          }
          v10 = v9[11];
          if ( v10 )
          {
            v42 = v9[12];
            memset(v57, 0, sizeof(v57));
            v57[0] = *(_QWORD *)(v42 + 40);
            v43 = *(_QWORD *)(v42 + 48);
            v57[3] = v10;
            (*(void (__fastcall **)(_QWORD *))(v43 + 160))(v57);
          }
          v11 = v9[12];
          if ( v11 != v9[3] )
            InetDereferenceAf(v11);
          v12 = (unsigned int *)v9[10];
          if ( v12 )
          {
            v13 = *v12;
            v14 = TcpCompartmentSet;
            if ( *v12 == 1 )
            {
              v15 = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v14, v13, 0LL);
              LOBYTE(v45) = v52;
              v15 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v14, v55, v45);
            }
            v16 = **(struct _ERESOURCE ***)(v15 + 32);
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite(v16, 1u);
            p_SharedWaiters = &v16[1].SharedWaiters;
            while ( 1 )
            {
              v18 = (PVOID *)*p_SharedWaiters;
              if ( !*p_SharedWaiters )
                break;
              if ( v9 == v18[3] )
              {
                v46 = *p_SharedWaiters;
                *p_SharedWaiters = *v18;
                DeleteExclusion(v16, v46);
              }
              else
              {
                p_SharedWaiters = (PVOID *)*p_SharedWaiters;
              }
            }
            ExReleaseResourceLite(v16);
            KeLeaveCriticalRegion();
          }
          v19 = (void (__fastcall *)(_QWORD, _QWORD))v9[16];
          if ( v19 )
            v19(v9[17], 0LL);
          v20 = v9[9];
          if ( v20 )
          {
            v21 = *(_QWORD **)(v20 + 664);
            if ( v21 )
            {
              if ( *v21 )
                EQoSDereferenceQoSFlow(*v21);
              v47 = *(_DWORD *)(v20 + 656);
              if ( (*(_BYTE *)(v20 + 656) & 1) != 0 || (v47 & 2) != 0 && (v47 & 0x20) == 0 )
              {
                v48 = v21[1];
                if ( v48 )
                  EQoSDereferenceQoSProfile(v48);
                v49 = v21[2];
                if ( v49 )
                  EQoSDereferenceQoSFlow(v49);
              }
              ExFreePoolWithTag(v21, 0x65535145u);
              *(_QWORD *)(v20 + 664) = 0LL;
            }
            WfpStreamEndpointCleanupBegin(v20);
            v22 = *(_DWORD *)(v20 + 36);
            if ( (v22 & 4) != 0 )
            {
              AleNotifyEndpointTeardown(v20, 2u);
              v22 = *(_DWORD *)(v20 + 36);
            }
            if ( (v22 & 8) != 0 )
              AleNotifyEndpointTeardown(v20, 0x17u);
            v53 = (volatile signed __int32 *)(v20 + 104);
            while ( 1 )
            {
              v23 = *v53;
              if ( (*v53 & 1) == 0 )
                break;
              if ( v23 == _InterlockedCompareExchange(v53, v23 & 0xFFFFFFFE, v23) )
              {
                if ( (v23 & 0xFFFFFFFE) < 4 )
                  (*(void (__fastcall **)(_QWORD))(v20 + 120))(*(_QWORD *)(v20 + 112));
                break;
              }
            }
            if ( *(_QWORD *)(v20 + 544) )
              WfpAleDecrementWaitRef(v20 + 104);
            v24 = *(_DWORD *)(v20 + 24);
            if ( v24 == 6 )
            {
              if ( (*(_DWORD *)(v20 + 32) & 0x410) == 0x400 )
              {
                KfdAleNotifyFlowDeletion(v20 + 48);
                FwppStreamDeleteDpcQueue(v20 + 48);
                v24 = *(_DWORD *)(v20 + 24);
              }
              if ( v24 == 6 && (*(_DWORD *)(v20 + 32) & 0x10) == 0 )
                goto LABEL_41;
            }
            if ( (*(_DWORD *)(v20 + 32) & 0x200) == 0 )
            {
LABEL_41:
              v54 = (volatile signed __int32 *)(v20 + 104);
              v25 = *(_BYTE *)(v20 + 108);
              do
              {
                v27 = *v54 & 3 | (4 * ((unsigned __int32)*v54 >> 2) - 4);
                if ( v25 && v27 < 4 )
                  v27 |= 2u;
                a3 = v20 + 104;
                v26 = *v54;
              }
              while ( v26 != _InterlockedCompareExchange(v54, v27, v26) );
              if ( v27 < 4 && ((v27 & 1) == 0 || (v27 & 2) != 0) )
                (*(void (__fastcall **)(_QWORD))(v20 + 120))(*(_QWORD *)(v20 + 112));
            }
            else if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&endpointCleanupWorkQueue, v20 + 624);
            }
            else
            {
              WfpAlepEndpointCleanupWorkQueueRoutine(v20 + 624);
            }
          }
          v28 = v9[23];
          if ( v28 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)(v9[3] + 48LL) + 272LL))(v28);
          v29 = v9[26];
          if ( v29 )
          {
            if ( v9[25] )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v29 + 48) + 272LL))(v9[25]);
              v29 = v9[26];
            }
            InetDereferenceAf(v29);
          }
          v30 = v9[6];
          if ( v30 )
            ObDereferenceSecurityDescriptor(v30, 1LL, a3);
          v31 = (void *)v9[5];
          if ( v31 )
            ObfDereferenceObject(v31);
          ObfDereferenceObject((PVOID)v9[4]);
          v32 = v9[10];
          if ( v32 )
          {
            v33 = v9[3];
            v56[2] = 0LL;
            v56[1] = v32;
            v56[0] = *(_QWORD *)(v33 + 40);
            (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 48) + 232LL))(v56);
          }
          if ( v9[33] )
            NetioNrtDisassociateContext(v9);
          v34 = (_QWORD *)v9[3];
          v35 = v34[2];
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v35
                                            + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            InetCleanupAf(v34);
          }
          v36 = v9[2];
          if ( !*(_DWORD *)(v36 + 16) )
            break;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 16), 0xFFFFFFFF) == 1 )
          {
            v50 = *(_QWORD *)(v36 + 24);
            if ( v50 )
            {
              v51 = *(void (__fastcall **)(__int64))(v50 + 760);
              if ( v51 )
              {
                v51(v36);
                v50 = *(_QWORD *)(v36 + 24);
              }
              InetDereferenceTransport(v50);
            }
            v34 = *(_QWORD **)(v36 + 48);
            if ( v34 )
              NmrProviderDetachClientComplete(v34);
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v59[0] = v9;
            v59[1] = 0LL;
            EtwEx_tidActivityInfo(v34, &ActivityStop, v59);
          }
          v37 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v38 = *((_QWORD *)TcpEndpointPool + 4);
          v39 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
          if ( v37 < *(_DWORD *)TcpEndpointPool )
            v39 = v37;
          v40 = *(_QWORD *)(v38 + 8 * v39);
          if ( !*(_BYTE *)(v40 + 112) )
            PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(v38 + 8 * v39));
          ++*(_DWORD *)(v40 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v40) < *(_WORD *)(v40 + 16) )
          {
            result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v40, (PSLIST_ENTRY)v9);
          }
          else
          {
            ++*(_DWORD *)(v40 + 32);
            result = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v40 + 56))(v9, v40);
          }
          if ( !v7 )
            goto LABEL_70;
        }
LABEL_110:
        KeBugCheck(0x1Cu);
      }
      result = NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v5 + 15);
    }
LABEL_70:
    ;
  }
  while ( a1 );
  return result;
}
