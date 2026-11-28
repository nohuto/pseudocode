/*
 * XREFs of TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0
 * Callers:
 *     TcpInspectFin @ 0x1C0001008 (TcpInspectFin.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C005D3EC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpRequestReceive @ 0x1C00665F0 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006E0F0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C006F420 (TcpTcbSendDatagramsComplete.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     AleNotifyEndpointTeardown @ 0x1C0061060 (AleNotifyEndpointTeardown.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008BEC0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  int v7; // eax
  signed __int32 v8; // ecx
  char v9; // r9
  signed __int32 v10; // edx
  unsigned __int32 v11; // ecx
  int v12; // ecx
  char v13; // r9
  signed __int32 v14; // edx
  unsigned __int32 v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  void (__fastcall *v22)(_QWORD, _QWORD, __int64); // rax
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  PVOID *v26; // rcx
  void *v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rbx
  PSLIST_ENTRY result; // rax
  unsigned int *v39; // rdx
  __int16 v40; // cx
  unsigned int v41; // edi
  PKSPIN_LOCK v42; // rbx
  __int64 CompartmentUnderLock; // rdi
  unsigned __int16 v44; // cx
  __int64 v45; // rbx
  int v46; // eax
  unsigned __int16 v47; // dx
  __int64 v48; // rdi
  __int64 v49; // rbx
  unsigned int *v50; // rdx
  unsigned int v51; // ecx
  __int16 v52; // ax
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rbx
  _QWORD *v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 CompartmentContext; // rax
  unsigned __int16 v61; // dx
  int v62; // eax
  unsigned __int16 v63; // cx
  PERESOURCE *v64; // rax
  _QWORD *v65; // r8
  int v66; // ecx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  void (__fastcall *v71)(__int64); // rax
  char v72; // [rsp+28h] [rbp-D8h]
  volatile signed __int32 *v73; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v74; // [rsp+40h] [rbp-C0h]
  volatile signed __int32 *v75; // [rsp+40h] [rbp-C0h]
  KIRQL v76; // [rsp+48h] [rbp-B8h]
  unsigned int v77; // [rsp+4Ch] [rbp-B4h]
  _QWORD v78[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v79[3]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v81[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v82[14]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v83[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v84[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v85[2]; // [rsp+160h] [rbp+60h] BYREF

  do
  {
    v2 = a1 - 64;
    v3 = *((_DWORD *)a1 - 99);
    a1 = (_QWORD *)*a1;
    if ( (v3 & 1) == 0 )
    {
      v4 = v2[79];
      if ( v4 )
        TcpDereferenceListener(v4);
      goto LABEL_4;
    }
    v39 = (unsigned int *)v2[94];
    if ( !v39 )
      goto LABEL_4;
    if ( (v3 & 2) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, *v39);
      v61 = __ROR2__(*((_WORD *)v2 + 56), 8);
      v62 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
      v63 = __ROR2__(v62, 8);
      if ( !v63 || v61 < v63 || v61 > (unsigned __int16)(v63 + HIWORD(v62) - 1) )
      {
        v64 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(unsigned int *)v2[94]);
        InetReleasePort(*v64);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (*((_WORD *)v2 + 309) & 0x200) == 0
          || (dword_1C01E9F14 & 0x8000) == 0 )
        {
          goto LABEL_4;
        }
        v83[0] = v2;
        v65 = v83;
        v72 = 0;
        v83[1] = 0LL;
LABEL_135:
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (_DWORD)v65,
          (_DWORD)v2,
          __ROR2__(*((_WORD *)v2 + 56), 8),
          v72,
          0);
        goto LABEL_4;
      }
      v39 = (unsigned int *)v2[94];
    }
    v40 = *((_WORD *)v2 + 56);
    if ( v40 )
    {
      v41 = *v39;
      v42 = TcpCompartmentSet;
      if ( *v39 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v42, v41, 0LL);
        RtlReleaseScalableReadLock((__int64)v42, v77, v76);
        v40 = *((_WORD *)v2 + 56);
      }
      v44 = __ROR2__(v40, 8);
      v45 = **(_QWORD **)(CompartmentUnderLock + 32);
      v46 = *(_DWORD *)(v45 + 156);
      v47 = __ROR2__(v46, 8);
      if ( !v47 || v44 < v47 || v44 > (unsigned __int16)(v47 + HIWORD(v46) - 1) )
      {
        v48 = (unsigned __int8)v44;
        v49 = *(_QWORD *)(v45 + 8LL * HIBYTE(v44) + 232);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v49, &LockHandle);
        while ( *(_DWORD *)(v49 + 8) )
          ;
        v50 = (unsigned int *)(*(_QWORD *)(v49 + 24) + 24 * v48);
        v51 = *v50 & 0x1F | (32 * ((*v50 >> 5) - 1));
        *v50 = v51;
        if ( v51 < 0x20 && _InterlockedExchangeAdd((volatile signed __int32 *)(v49 + 20), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag(*(PVOID *)(v49 + 24), 0);
          *(_QWORD *)(v49 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v2 + 309) & 0x200) != 0)
        && (dword_1C01E9F14 & 0x8000) != 0 )
      {
        v84[0] = v2;
        v65 = v84;
        v72 = 1;
        v84[1] = 0LL;
        goto LABEL_135;
      }
    }
LABEL_4:
    v5 = v2[84];
    if ( !v5 )
      goto LABEL_28;
    v6 = *(_QWORD **)(v5 + 664);
    if ( v6 )
    {
      if ( *v6 )
        EQoSDereferenceQoSFlow(*v6);
      v66 = *(_DWORD *)(v5 + 656);
      if ( (*(_BYTE *)(v5 + 656) & 1) != 0 )
      {
        v67 = v6[1];
        if ( v67 )
          EQoSDereferenceQoSProfile(v67);
        v68 = v6[2];
        if ( !v68 )
          goto LABEL_149;
      }
      else
      {
        if ( (v66 & 2) == 0 || (v66 & 0x20) != 0 )
          goto LABEL_149;
        v69 = v6[1];
        if ( v69 )
          EQoSDereferenceQoSProfile(v69);
        v68 = v6[2];
        if ( !v68 )
          goto LABEL_149;
      }
      EQoSDereferenceQoSFlow(v68);
LABEL_149:
      ExFreePoolWithTag(v6, 0x65535145u);
      *(_QWORD *)(v5 + 664) = 0LL;
    }
    WfpStreamEndpointCleanupBegin(v5);
    v7 = *(_DWORD *)(v5 + 36);
    if ( (v7 & 4) != 0 )
    {
      AleNotifyEndpointTeardown(v5, 2LL);
      v7 = *(_DWORD *)(v5 + 36);
    }
    if ( (v7 & 8) != 0 )
      AleNotifyEndpointTeardown(v5, 23LL);
    v73 = (volatile signed __int32 *)(v5 + 104);
    while ( 1 )
    {
      v8 = *v73;
      if ( (*v73 & 1) == 0 )
        break;
      if ( v8 == _InterlockedCompareExchange(v73, v8 & 0xFFFFFFFE, v8) )
      {
        if ( (v8 & 0xFFFFFFFE) < 4 )
          (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
        break;
      }
    }
    if ( *(_QWORD *)(v5 + 544) )
    {
      v74 = (volatile signed __int32 *)(v5 + 104);
      v9 = *(_BYTE *)(v5 + 108);
      do
      {
        v11 = *v74 & 3 | (4 * ((unsigned __int32)*v74 >> 2) - 4);
        if ( v9 && v11 < 4 )
          v11 |= 2u;
        v10 = *v74;
      }
      while ( v10 != _InterlockedCompareExchange(v74, v11, v10) );
      if ( v11 < 4 && (v11 & 3) != 1 )
        (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
    }
    v12 = *(_DWORD *)(v5 + 24);
    if ( v12 == 6 )
    {
      if ( (*(_DWORD *)(v5 + 32) & 0x410) == 0x400 )
      {
        KfdAleNotifyFlowDeletion(v5 + 48);
        FwppStreamDeleteDpcQueue(v5 + 48);
        v12 = *(_DWORD *)(v5 + 24);
      }
      if ( v12 == 6 && (*(_DWORD *)(v5 + 32) & 0x10) == 0 )
        goto LABEL_22;
    }
    if ( (*(_DWORD *)(v5 + 32) & 0x200) == 0 )
    {
LABEL_22:
      v75 = (volatile signed __int32 *)(v5 + 104);
      v13 = *(_BYTE *)(v5 + 108);
      do
      {
        v15 = *v75 & 3 | (4 * ((unsigned __int32)*v75 >> 2) - 4);
        if ( v13 && v15 < 4 )
          v15 |= 2u;
        v14 = *v75;
      }
      while ( v14 != _InterlockedCompareExchange(v75, v15, v14) );
      if ( v15 < 4 && ((v15 & 1) == 0 || (v15 & 2) != 0) )
        (*(void (__fastcall **)(_QWORD))(v5 + 120))(*(_QWORD *)(v5 + 112));
    }
    else if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&endpointCleanupWorkQueue, v5 + 624);
    }
    else
    {
      WfpAlepEndpointCleanupWorkQueueRoutine(v5 + 624);
    }
LABEL_28:
    v16 = *((unsigned __int16 *)v2 + 309);
    v17 = v2[76] & 7;
    if ( (v16 & 0x800) != 0 && *((_QWORD *)&CcmDispatchTable + 5 * ((_BYTE)v2[76] & 7) + 3) )
    {
      _mm_lfence();
      v18 = *((_QWORD *)&CcmDispatchTable + 5 * v17 + 1);
      (*((void (__fastcall **)(_QWORD *))&CcmDispatchTable + 5 * v17 + 3))(v2 + 25);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 16), 0xFFFFFFFE) == 3 )
      {
        memset((char *)&CcmDispatchTable + 40 * *(int *)(v18 + 40), 0, 0x28uLL);
        NmrClientDetachProviderComplete(*(HANDLE *)(v18 + 56));
      }
      *((_WORD *)v2 + 309) &= ~0x800u;
      v16 = *((unsigned __int16 *)v2 + 309);
    }
    v19 = v2[85];
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v2[2] + 48LL) + 296LL))(
        v19,
        *(_QWORD *)(v2[2] + 48LL),
        v17);
      v16 = *((unsigned __int16 *)v2 + 309);
    }
    if ( (v16 & 8) != 0 )
    {
      v58 = v2[3];
      if ( v58 )
      {
        memset(v82, 0, 0x68uLL);
        v59 = v2[2];
        v82[0] = v58;
        v82[9] = 0LL;
        LODWORD(v82[2]) = 32;
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v59 + 48) + 96LL))(v82);
      }
    }
    if ( v2[3] )
    {
      v78[0] = v2[3];
      v20 = v2[2];
      v78[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*(_QWORD *)(v20 + 48) + 80LL))(v78, v16, v17);
    }
    v21 = v2[86];
    if ( v21 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v2[2] + 48LL) + 160LL))(
        v21,
        *(_QWORD *)(v2[2] + 48LL),
        v17);
    v22 = (void (__fastcall *)(_QWORD, _QWORD, __int64))v2[61];
    if ( v22 )
      v22(v2[62], 0LL, v17);
    v23 = (void *)v2[90];
    if ( v23 )
      ExFreePoolWithTag(v23, 0);
    v24 = (void *)v2[91];
    if ( v24 )
      ExFreePoolWithTag(v24, 0);
    v25 = (void *)v2[60];
    if ( v25 )
      ExFreePoolWithTag(v25, 0);
    v26 = (PVOID *)v2[87];
    if ( v26 )
    {
      v52 = *((_WORD *)v2 + 296);
      if ( (v52 & 1) != 0 )
      {
        _InterlockedDecrement(&TcpEstatsDataCount);
        ExFreePoolWithTag(*(PVOID *)v2[87], 0);
        v52 = *((_WORD *)v2 + 296);
        v26 = (PVOID *)v2[87];
      }
      if ( (v52 & 4) != 0 )
      {
        ExFreePoolWithTag(v26[1], 0);
        v52 = *((_WORD *)v2 + 296);
        v26 = (PVOID *)v2[87];
      }
      if ( (v52 & 2) != 0 )
      {
        ExFreePoolWithTag(v26[2], 0);
        v52 = *((_WORD *)v2 + 296);
        v26 = (PVOID *)v2[87];
      }
      if ( (v52 & 8) != 0 )
      {
        ExFreePoolWithTag(v26[3], 0);
        v52 = *((_WORD *)v2 + 296);
        v26 = (PVOID *)v2[87];
      }
      if ( (v52 & 0x10) != 0 )
      {
        ExFreePoolWithTag(v26[4], 0);
        v52 = *((_WORD *)v2 + 296);
        v26 = (PVOID *)v2[87];
      }
      if ( (v52 & 0x20) != 0 )
      {
        ExFreePoolWithTag(v26[5], 0);
        v52 = *((_WORD *)v2 + 296);
      }
      if ( (v52 & 0x40) != 0 )
      {
        v53 = v2[87];
        v54 = *(_QWORD *)(v53 + 48);
        if ( *(_QWORD *)(v54 + 32) )
        {
          FsbFree(*(_QWORD *)(v54 + 32));
          *(_QWORD *)(v54 + 32) = 0LL;
          v53 = v2[87];
        }
        ExFreePoolWithTag(*(PVOID *)(v53 + 48), 0);
      }
      v55 = v2[87];
      v56 = *(_QWORD *)(v55 + 56);
      if ( v56 )
      {
        if ( *(_QWORD *)(v56 + 32) )
        {
          FsbFree(*(_QWORD *)(v56 + 32));
          *(_QWORD *)(v56 + 32) = 0LL;
          v55 = v2[87];
        }
        FsbFree(*(_QWORD *)(v55 + 56));
      }
      v57 = (_QWORD *)v2[87];
      if ( v57[8] )
      {
        FsbFree(v57[8]);
        v57 = (_QWORD *)v2[87];
      }
      ExFreePoolWithTag(v57, 0);
      v2[87] = 0LL;
    }
    v27 = (void *)v2[89];
    if ( v27 )
      ExFreePoolWithTag(v27, 0);
    v28 = v2[81];
    if ( v28 )
      ObDereferenceSecurityDescriptor(v28, 1LL, v17);
    ObfDereferenceObject((PVOID)v2[80]);
    v29 = (void *)v2[88];
    if ( v29 && v29 != &InvalidOcb )
      FsbFree(v29);
    if ( (*((_BYTE *)v2 + 618) & 2) == 0 )
    {
      v30 = v2[4];
      if ( v30 )
      {
        memset(v81, 0, sizeof(v81));
        v81[0] = v30;
        NetioNcmTlObjectRequest(v81, 2LL);
        if ( v81[6] )
          ExFreePoolWithTag((PVOID)v81[6], 0);
        NetioNcmTlObjectRequest(v81, 4LL);
      }
    }
    if ( v2[95] )
      NetioNrtDisassociateContext(v2);
    v31 = v2[94];
    if ( v31 )
    {
      v32 = v2[2];
      v79[2] = 0LL;
      v79[1] = v31;
      v79[0] = *(_QWORD *)(v32 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v32 + 48) + 256LL))(v79);
    }
    v33 = (_QWORD *)v2[2];
    v34 = v33[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34
                                      + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v34 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v33);
    }
    v35 = v2[1];
    if ( !*(_DWORD *)(v35 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 16), 0xFFFFFFFF) == 1 )
    {
      v70 = *(_QWORD *)(v35 + 24);
      if ( v70 )
      {
        v71 = *(void (__fastcall **)(__int64))(v70 + 760);
        if ( v71 )
        {
          v71(v35);
          v70 = *(_QWORD *)(v35 + 24);
        }
        InetDereferenceTransport(v70);
      }
      v33 = *(_QWORD **)(v35 + 48);
      if ( v33 )
        NmrProviderDetachClientComplete(v33);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v85[0] = v2;
      v85[1] = 0LL;
      EtwEx_tidActivityInfo(v33, &ActivityStop, v85);
    }
    v36 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v36 >= *(_DWORD *)TcpEndpointPool )
      v36 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v37 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v36);
    if ( !*(_BYTE *)(v37 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v36));
    ++*(_DWORD *)(v37 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v37) < *(_WORD *)(v37 + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, (PSLIST_ENTRY)v2);
    }
    else
    {
      ++*(_DWORD *)(v37 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v37 + 56))(v2, v37);
    }
  }
  while ( a1 );
  return result;
}
