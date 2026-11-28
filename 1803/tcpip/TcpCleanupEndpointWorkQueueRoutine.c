/*
 * XREFs of TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0060F70 (TcpTlEndpointCloseEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     AleNotifyEndpointTeardown @ 0x1C0061060 (AleNotifyEndpointTeardown.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     DereferenceAssignmentArray @ 0x1C0079F08 (DereferenceAssignmentArray.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008BEC0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0111E4C (TcpCheckAndDeplumbWakePattern.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 *     ComputeHashKey @ 0x1C01A5000 (ComputeHashKey.c)
 *     DeleteExclusion @ 0x1C01A8174 (DeleteExclusion.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupEndpointWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rdi
  PKSPIN_LOCK v6; // rbx
  unsigned int v7; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int16 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r15
  __int64 v15; // r14
  __int64 *v16; // rax
  __int64 v17; // rcx
  char v19; // r8
  struct _ERESOURCE *v20; // r14
  _WORD *i; // rax
  __int64 j; // rcx
  int v23; // eax
  __int64 v25; // rsi
  __int64 v26; // rcx
  unsigned int *v27; // rax
  unsigned int v28; // esi
  PKSPIN_LOCK v29; // rbx
  __int64 v30; // rsi
  struct _ERESOURCE *v31; // rsi
  PVOID *p_ExclusiveWaiters; // rbx
  PVOID *v33; // rcx
  void (__fastcall *v34)(_QWORD, _QWORD); // rax
  __int64 v35; // rsi
  _QWORD *v36; // rbx
  int v37; // eax
  signed __int32 v38; // ecx
  int v39; // ecx
  char v40; // r9
  signed __int32 v41; // edx
  unsigned __int32 v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  _QWORD *v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rbx
  unsigned int v52; // r8d
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rbx
  PSLIST_ENTRY result; // rax
  unsigned __int16 v57; // cx
  char v58; // r9
  signed __int32 v59; // edx
  unsigned __int32 v60; // ecx
  __int64 v61; // rbx
  __int64 v62; // rax
  unsigned __int64 v63; // r14
  unsigned int v64; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v65; // rax
  ULONG_PTR *p_Signature; // r12
  _RTL_BITMAP *v67; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v68; // rcx
  _QWORD *v69; // rdx
  int v70; // ecx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  void (__fastcall *v74)(__int64); // rax
  PERESOURCE Resource; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *Resourcea; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *Resourceb; // [rsp+50h] [rbp-81h]
  volatile signed __int32 *Resourcec; // [rsp+50h] [rbp-81h]
  KIRQL v79; // [rsp+58h] [rbp-79h]
  KIRQL v80; // [rsp+59h] [rbp-78h]
  unsigned int v81; // [rsp+5Ch] [rbp-75h]
  unsigned int v82; // [rsp+60h] [rbp-71h]
  _QWORD *v83; // [rsp+68h] [rbp-69h]
  __int64 v84; // [rsp+70h] [rbp-61h]
  __int64 v85; // [rsp+78h] [rbp-59h]
  _QWORD v86[3]; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v88[6]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v89[2]; // [rsp+E0h] [rbp+Fh] BYREF
  _QWORD v90[2]; // [rsp+F0h] [rbp+1Fh] BYREF

  do
  {
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = v4 - 15;
    v83 = a1;
    if ( (*((_DWORD *)v5 + 3) & 3) == 1 )
    {
      _InterlockedDecrement(&TcpBoundEndpointCount);
      v6 = TcpCompartmentSet;
      v7 = *(_DWORD *)v5[10];
      if ( v7 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v6, v7, 0LL);
        RtlReleaseScalableReadLock((__int64)v6, v81, v79);
      }
      v9 = __ROR2__(*((_WORD *)v5 + 53), 8);
      v84 = v5[11];
      Resource = **(PERESOURCE **)(CompartmentUnderLock + 32);
      v10 = *((_QWORD *)&Resource[2].ActiveCount + HIBYTE(v9));
      v85 = v10;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(Resource, 1u);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v11 = *(_QWORD *)(v10 + 24);
      v12 = v11 + 24LL * (unsigned __int8)v9;
      v13 = *(_QWORD *)(v12 + 8);
      v14 = (_QWORD *)(v12 + 8);
      if ( !v13 )
        goto LABEL_122;
      do
      {
        v15 = v13;
        if ( (_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL) == v5 + 14 )
          break;
        v14 = (_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
        v13 = *(_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
        v15 = v13;
      }
      while ( v13 );
      if ( v15 )
      {
        if ( (*(_DWORD *)(v11 + 24LL * (unsigned __int8)v9) & 8) != 0 )
        {
          v63 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
          v64 = ComputeHashKey(*(unsigned __int16 *)(v63 + 10), *(unsigned __int16 *)(v63 + 12), *(_QWORD *)(v63 + 16));
          v65 = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 24LL * (unsigned __int8)v9 + 16), v64, 0LL);
          if ( v65 )
          {
            p_Signature = &v65[-1].Signature;
            if ( v65[-1].Signature == v63 )
            {
              RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v11 + 24LL * (unsigned __int8)v9 + 16), v65, 0LL);
              ExFreePoolWithTag(p_Signature, 0);
            }
          }
        }
        v16 = (__int64 *)(*v14 & 0xFFFFFFFFFFFFFFFCuLL);
        v17 = *v16;
        *v14 = *v16;
        if ( v17 && (v17 & 3) == 0 )
          *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v14;
        if ( v84 && (*(_DWORD *)(v11 + 24LL * (unsigned __int8)v9) & 4) != 0 )
        {
          v67 = *(_RTL_BITMAP **)(v84 + 40);
          if ( v67 )
            RtlClearBit(v67, v9);
          v19 = 1;
        }
        else
        {
          v19 = 0;
        }
        v20 = Resource;
        for ( i = Resource[1].ExclusiveWaiters; ; i = *(_WORD **)i )
        {
          if ( !i )
            goto LABEL_18;
          v57 = i[4];
          if ( v9 <= v57 )
            break;
          if ( v9 <= i[5] )
            goto LABEL_19;
        }
        if ( v9 < v57 )
LABEL_18:
          i = 0LL;
LABEL_19:
        for ( j = *(_QWORD *)(v11 + 24LL * (unsigned __int8)v9 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( (j & 3) != 0 )
            goto LABEL_27;
        }
        if ( v19 )
        {
          *(_DWORD *)(v11 + 24LL * (unsigned __int8)v9) &= ~4u;
        }
        else if ( !i )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v9);
        }
        v23 = *(_DWORD *)(v11 + 24LL * (unsigned __int8)v9);
        if ( (v23 & 8) != 0 )
        {
          v68 = *(_RTL_DYNAMIC_HASH_TABLE **)(v11 + 24LL * (unsigned __int8)v9 + 16);
          *(_DWORD *)(v11 + 24LL * (unsigned __int8)v9) = v23 & 0xFFFFFFF7;
          if ( v68 )
          {
            RtlDeleteHashTable(v68);
            *(_QWORD *)(v11 + 24LL * (unsigned __int8)v9 + 16) = 0LL;
          }
        }
        if ( (*(_WORD *)(v85 + 16))-- == 1 )
          DereferenceAssignmentArray(v85);
      }
      else
      {
LABEL_122:
        v20 = Resource;
      }
LABEL_27:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseResourceLite(v20);
      KeLeaveCriticalRegion();
      a3 = v5[11];
      if ( a3 )
        TcpCheckAndDeplumbWakePattern(
          v5[3],
          v5[12],
          a3,
          *((unsigned __int16 *)v5 + 53),
          *((_DWORD *)v5 + 66),
          *((_DWORD *)v5 + 67),
          (__int64)(v5 + 18));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
      {
        v89[0] = v5;
        v89[1] = 0LL;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v89,
          (_DWORD)v5,
          __ROR2__(*((_WORD *)v5 + 53), 8),
          0,
          0);
      }
      a1 = v83;
    }
    v25 = v5[11];
    if ( v25 )
    {
      v61 = v5[12];
      memset(v88, 0, sizeof(v88));
      v88[0] = *(_QWORD *)(v61 + 40);
      v62 = *(_QWORD *)(v61 + 48);
      v88[3] = v25;
      (*(void (__fastcall **)(_QWORD *))(v62 + 184))(v88);
    }
    v26 = v5[12];
    if ( v26 != v5[3] )
      InetDereferenceAf(v26);
    v27 = (unsigned int *)v5[10];
    if ( v27 )
    {
      v28 = *v27;
      v29 = TcpCompartmentSet;
      if ( *v27 == 1 )
      {
        v30 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        v30 = InetGetCompartmentUnderLock(v29, v28, 0LL);
        RtlReleaseScalableReadLock((__int64)v29, v82, v80);
      }
      v31 = **(struct _ERESOURCE ***)(v30 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v31, 1u);
      p_ExclusiveWaiters = &v31[1].ExclusiveWaiters;
      while ( 1 )
      {
        v33 = (PVOID *)*p_ExclusiveWaiters;
        if ( !*p_ExclusiveWaiters )
          break;
        if ( v5 == v33[3] )
        {
          v69 = *p_ExclusiveWaiters;
          *p_ExclusiveWaiters = *v33;
          DeleteExclusion(v31, v69);
        }
        else
        {
          p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
        }
      }
      ExReleaseResourceLite(v31);
      KeLeaveCriticalRegion();
    }
    v34 = (void (__fastcall *)(_QWORD, _QWORD))v5[16];
    if ( v34 )
      v34(v5[17], 0LL);
    v35 = v5[9];
    if ( v35 )
    {
      v36 = *(_QWORD **)(v35 + 664);
      if ( v36 )
      {
        if ( *v36 )
          EQoSDereferenceQoSFlow(*v36);
        v70 = *(_DWORD *)(v35 + 656);
        if ( (*(_BYTE *)(v35 + 656) & 1) != 0 || (v70 & 2) != 0 && (v70 & 0x20) == 0 )
        {
          v71 = v36[1];
          if ( v71 )
            EQoSDereferenceQoSProfile(v71);
          v72 = v36[2];
          if ( v72 )
            EQoSDereferenceQoSFlow(v72);
        }
        ExFreePoolWithTag(v36, 0x65535145u);
        *(_QWORD *)(v35 + 664) = 0LL;
      }
      WfpStreamEndpointCleanupBegin(v35);
      v37 = *(_DWORD *)(v35 + 36);
      if ( (v37 & 4) != 0 )
      {
        AleNotifyEndpointTeardown(v35, 2LL);
        v37 = *(_DWORD *)(v35 + 36);
      }
      if ( (v37 & 8) != 0 )
        AleNotifyEndpointTeardown(v35, 23LL);
      Resourcea = (volatile signed __int32 *)(v35 + 104);
      while ( 1 )
      {
        v38 = *Resourcea;
        if ( (*Resourcea & 1) == 0 )
          break;
        if ( v38 == _InterlockedCompareExchange(Resourcea, v38 & 0xFFFFFFFE, v38) )
        {
          if ( (v38 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v35 + 120))(*(_QWORD *)(v35 + 112));
          break;
        }
      }
      if ( *(_QWORD *)(v35 + 544) )
      {
        Resourcec = (volatile signed __int32 *)(v35 + 104);
        v58 = *(_BYTE *)(v35 + 108);
        do
        {
          v60 = *Resourcec & 3 | (4 * ((unsigned __int32)*Resourcec >> 2) - 4);
          if ( v58 && v60 < 4 )
            v60 |= 2u;
          v59 = *Resourcec;
        }
        while ( v59 != _InterlockedCompareExchange(Resourcec, v60, v59) );
        if ( v60 < 4 && (v60 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(v35 + 120))(*(_QWORD *)(v35 + 112));
      }
      v39 = *(_DWORD *)(v35 + 24);
      if ( v39 == 6 )
      {
        if ( (*(_DWORD *)(v35 + 32) & 0x410) == 0x400 )
        {
          KfdAleNotifyFlowDeletion(v35 + 48);
          FwppStreamDeleteDpcQueue(v35 + 48);
          v39 = *(_DWORD *)(v35 + 24);
        }
        if ( v39 == 6 && (*(_DWORD *)(v35 + 32) & 0x10) == 0 )
          goto LABEL_62;
      }
      if ( (*(_DWORD *)(v35 + 32) & 0x200) == 0 )
      {
LABEL_62:
        Resourceb = (volatile signed __int32 *)(v35 + 104);
        v40 = *(_BYTE *)(v35 + 108);
        do
        {
          v42 = *Resourceb & 3 | (4 * ((unsigned __int32)*Resourceb >> 2) - 4);
          if ( v40 && v42 < 4 )
            v42 |= 2u;
          a3 = v35 + 104;
          v41 = *Resourceb;
        }
        while ( v41 != _InterlockedCompareExchange(Resourceb, v42, v41) );
        if ( v42 < 4 && ((v42 & 1) == 0 || (v42 & 2) != 0) )
          (*(void (__fastcall **)(_QWORD))(v35 + 120))(*(_QWORD *)(v35 + 112));
      }
      else if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&endpointCleanupWorkQueue, v35 + 624);
      }
      else
      {
        WfpAlepEndpointCleanupWorkQueueRoutine(v35 + 624);
      }
    }
    v43 = v5[23];
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5[3] + 48LL) + 296LL))(v43);
    v44 = v5[26];
    if ( v44 )
    {
      if ( v5[25] )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v44 + 48) + 296LL))(v5[25]);
        v44 = v5[26];
      }
      InetDereferenceAf(v44);
    }
    v45 = v5[6];
    if ( v45 )
      ObDereferenceSecurityDescriptor(v45, 1LL, a3);
    v46 = (void *)v5[5];
    if ( v46 )
      ObfDereferenceObject(v46);
    ObfDereferenceObject((PVOID)v5[4]);
    v47 = v5[10];
    if ( v47 )
    {
      v48 = v5[3];
      v86[2] = 0LL;
      v86[1] = v47;
      v86[0] = *(_QWORD *)(v48 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v48 + 48) + 256LL))(v86);
    }
    if ( v5[34] )
      NetioNrtDisassociateContext(v5);
    v49 = (_QWORD *)v5[3];
    v50 = v49[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v50
                                      + (unsigned int)(*(_DWORD *)(v50 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v50 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v50 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      InetCleanupAf(v49);
    }
    v51 = v5[2];
    if ( !*(_DWORD *)(v51 + 16) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 16), 0xFFFFFFFF) == 1 )
    {
      v73 = *(_QWORD *)(v51 + 24);
      if ( v73 )
      {
        v74 = *(void (__fastcall **)(__int64))(v73 + 760);
        if ( v74 )
        {
          v74(v51);
          v73 = *(_QWORD *)(v51 + 24);
        }
        InetDereferenceTransport(v73);
      }
      v49 = *(_QWORD **)(v51 + 48);
      if ( v49 )
        NmrProviderDetachClientComplete(v49);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v90[0] = v5;
      v90[1] = 0LL;
      EtwEx_tidActivityInfo(v49, &ActivityStop, v90);
    }
    v52 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v53 = *((_QWORD *)TcpEndpointPool + 4);
    v54 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v52 < *(_DWORD *)TcpEndpointPool )
      v54 = v52;
    v55 = *(_QWORD *)(v53 + 8 * v54);
    if ( !*(_BYTE *)(v55 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v53 + 8 * v54));
    ++*(_DWORD *)(v55 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v55) >= *(_WORD *)(v55 + 16) )
    {
      ++*(_DWORD *)(v55 + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, __int64))(v55 + 56))(v5, v55);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v55, (PSLIST_ENTRY)v5);
    }
  }
  while ( a1 );
  return result;
}
