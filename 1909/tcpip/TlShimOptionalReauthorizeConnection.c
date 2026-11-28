/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C002BFA0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152768 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0007D80 (WfpAleReauthorizeConnection.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015DFD8 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0162D8C (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016A79C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        unsigned __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        _QWORD *a19,
        __int64 a20)
{
  bool v20; // zf
  volatile signed __int32 *v21; // r14
  unsigned int v22; // r12d
  __int64 v23; // r15
  unsigned __int16 v24; // bx
  unsigned __int16 v25; // di
  int v26; // r13d
  _QWORD *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // r10
  unsigned int v31; // esi
  int OutgoingPhysicalInterfaceForTunnel; // edi
  unsigned int ProfileIdFromPacketInbound; // eax
  _QWORD *v34; // rdi
  int v35; // r13d
  unsigned int v36; // eax
  int v37; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v39; // r14
  _QWORD **v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rbx
  __int64 v43; // rdx
  KIRQL v44; // r14
  _QWORD *v45; // rax
  volatile signed __int32 *v46; // rdi
  int v47; // ebx
  KIRQL v48; // r14
  _QWORD **v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rdi
  KIRQL v52; // r14
  _QWORD *v53; // rax
  volatile signed __int32 *v54; // rbx
  __int64 v55; // rsi
  bool v56; // r14
  char v57; // bl
  char v58; // r12
  char v59; // al
  _QWORD *v60; // rax
  char v61; // al
  char v62; // cl
  __int64 result; // rax
  _QWORD *v64; // rsi
  _SLIST_ENTRY *v65; // r14
  unsigned int v66; // r8d
  __int64 v67; // r9
  __int64 v68; // rax
  __int64 v69; // rbx
  int v70; // eax
  int v71; // ecx
  bool v72; // al
  int v73; // esi
  char v74; // bl
  __int64 v75; // r14
  _QWORD *v76; // rcx
  _QWORD *v77; // rax
  _QWORD *v78; // rcx
  _QWORD *v79; // rcx
  _QWORD *v80; // rcx
  int v81; // eax
  int v82; // eax
  __int64 v83; // r9
  int v84; // [rsp+48h] [rbp-E8h]
  unsigned __int16 v85; // [rsp+B0h] [rbp-80h]
  int v86; // [rsp+B4h] [rbp-7Ch]
  unsigned int v87; // [rsp+B8h] [rbp-78h]
  int v88; // [rsp+C0h] [rbp-70h]
  unsigned int v89; // [rsp+C8h] [rbp-68h]
  unsigned int v90; // [rsp+CCh] [rbp-64h]
  int v92; // [rsp+D8h] [rbp-58h] BYREF
  int v93; // [rsp+DCh] [rbp-54h] BYREF
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  _QWORD *v95; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v96[3]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v97; // [rsp+108h] [rbp-28h]
  __int64 v98; // [rsp+110h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v101; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v102; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v103; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v104; // [rsp+190h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+1A8h] [rbp+78h] BYREF

  v88 = a4;
  v20 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v21 = (volatile signed __int32 *)(a3 + 36);
  v22 = a4;
  v85 = a2;
  v23 = a3;
  v90 = 1;
  v86 = 0;
  memset(v96, 0, sizeof(v96));
  v97 = 0LL;
  v98 = 0LL;
  if ( !v20 )
  {
    v22 = a4 | 0x200;
    v88 = a4 | 0x200;
    WfpAleModifyFlagsAtomic(v21, 0x80000u, 0);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v92)
      || (v86 = v92, v92 != *(_DWORD *)(a5 + 48)) )
    {
      v22 |= 1u;
      v88 = v22;
    }
  }
  v24 = 82;
  v25 = 85;
  if ( *(_WORD *)(v23 + 40) != 2 )
  {
    v24 = 86;
    v25 = 89;
  }
  if ( v24 <= v25 )
  {
    while ( 1 )
    {
      KfdGetLayerPreclassifyEpoch(v24, &v93);
      if ( v93 != *(_DWORD *)(v23 + 4LL * ((v24 - 82) % 4) + 384) )
        break;
      if ( ++v24 > v25 )
        goto LABEL_14;
    }
    v22 |= 0x8000u;
    v88 = v22;
  }
LABEL_14:
  v26 = a16;
  v27 = 0LL;
  if ( a16 == 1 || (v28 = 0LL, a16) )
  {
    v28 = a13;
    v29 = 0LL;
    if ( a16 != 1 )
      v28 = 0LL;
  }
  else
  {
    v29 = a12;
  }
  v30 = a14;
  v31 = 0;
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 40) + 20LL) != 131 )
  {
    if ( v29 || !v28 )
    {
      v31 = *(_DWORD *)(a14 + 48);
      goto LABEL_31;
    }
    v35 = *(_DWORD *)(v28 + 272);
    v36 = 0;
    a3 = 0LL;
    v89 = 0;
    v37 = 0;
    if ( !v35 )
      goto LABEL_92;
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
    v39 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &LockHandle);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v40 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
    v41 = *v40;
    if ( *v40 == v40 )
    {
LABEL_46:
      v42 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v42 = v41 - 6;
        if ( *((_DWORD *)v41 - 12) == ThreadObjectCompartmentId )
          break;
        v41 = (_QWORD *)*v41;
        if ( v41 == v40 )
          goto LABEL_46;
      }
      _InterlockedIncrement((volatile signed __int32 *)v42 + 8);
    }
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v39);
    if ( v42 )
    {
      v44 = KfRaiseIrql(2u);
      memset(&v100, 0, sizeof(v100));
      _InterlockedIncrement((volatile signed __int32 *)v42 + 38);
      if ( !KeTestSpinLock(v42 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v42 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v42 + 18, &v100);
        _InterlockedIncrement((volatile signed __int32 *)v42 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v100);
      }
      v45 = (_QWORD *)v42[20];
      if ( v45 == v42 + 20 )
      {
LABEL_53:
        v46 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v46 = (volatile signed __int32 *)(v45 - 21);
          if ( *((_DWORD *)v45 - 40) == v35 )
            break;
          v45 = (_QWORD *)*v45;
          if ( v45 == v42 + 20 )
            goto LABEL_53;
        }
        _InterlockedIncrement(v46 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v42 + 38);
      KeLowerIrql(v44);
      if ( *((int *)v42 + 8) <= 0 )
        goto LABEL_87;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v42[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v42);
      if ( v46 )
      {
        v31 = *((_DWORD *)v46 + 12);
        v89 = 1;
        if ( *((int *)v46 + 36) <= 0 )
          goto LABEL_87;
        if ( _InterlockedExchangeAdd(v46 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v46 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v46);
      }
    }
    v47 = **(_DWORD **)a14;
    if ( !v47 )
      v47 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v43);
    v48 = KfRaiseIrql(2u);
    memset(&v101, 0, sizeof(v101));
    _InterlockedIncrement(&dword_1C01FC550);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v101);
      _InterlockedIncrement(&dword_1C01FC550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v101);
    }
    v49 = (_QWORD **)(qword_1C01FC540 + 16LL * (v47 & (unsigned int)(dword_1C01FC53C - 1)));
    v50 = *v49;
    if ( *v49 == v49 )
    {
LABEL_68:
      v51 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v51 = v50 - 6;
        if ( *((_DWORD *)v50 - 12) == v47 )
          break;
        v50 = (_QWORD *)*v50;
        if ( v50 == v49 )
          goto LABEL_68;
      }
      _InterlockedIncrement((volatile signed __int32 *)v51 + 8);
    }
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v48);
    if ( !v51 )
      goto LABEL_88;
    v52 = KfRaiseIrql(2u);
    memset(&v102, 0, sizeof(v102));
    _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
    if ( !KeTestSpinLock(v51 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v51 + 18, &v102);
      _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v102);
    }
    v53 = (_QWORD *)v51[20];
    if ( v53 == v51 + 20 )
    {
LABEL_75:
      v54 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v54 = (volatile signed __int32 *)(v53 - 21);
        if ( *((_DWORD *)v53 - 40) == v35 )
          break;
        v53 = (_QWORD *)*v53;
        if ( v53 == v51 + 20 )
          goto LABEL_75;
      }
      _InterlockedIncrement(v54 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v51 + 38);
    KeLowerIrql(v52);
    if ( *((int *)v51 + 8) <= 0 )
      goto LABEL_87;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v51 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v51[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v51);
    if ( !v54 )
    {
LABEL_88:
      v36 = 0;
      v37 = 0;
      goto LABEL_89;
    }
    v37 = 1;
    v36 = *((_DWORD *)v54 + 12);
    v87 = v36;
    if ( *((int *)v54 + 36) > 0 )
    {
      if ( _InterlockedExchangeAdd(v54 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v54 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v54);
        v36 = v87;
        v37 = 1;
      }
LABEL_89:
      a3 = v89;
      if ( v89 )
      {
        if ( !v37 )
          goto LABEL_93;
      }
      else if ( v37 )
      {
        v31 = v36;
        goto LABEL_94;
      }
      if ( v31 < v36 )
      {
LABEL_93:
        if ( (_DWORD)a3 )
        {
          v30 = a14;
          goto LABEL_99;
        }
LABEL_94:
        v30 = a14;
        if ( !v37 )
        {
          v31 = *(_DWORD *)(a14 + 48);
          v21 = (volatile signed __int32 *)(v23 + 36);
          v22 = v88;
          v26 = a16;
          goto LABEL_30;
        }
LABEL_99:
        v22 = v88;
        v21 = (volatile signed __int32 *)(v23 + 36);
        v26 = a16;
        goto LABEL_30;
      }
LABEL_92:
      v31 = v36;
      goto LABEL_93;
    }
LABEL_87:
    KeBugCheck(0x1Cu);
  }
  if ( v29 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a14,
                                           a10,
                                           0,
                                           v29,
                                           (__int64)&Context,
                                           0LL);
    if ( Context )
    {
      v31 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
    {
      LOBYTE(a3) = 1;
      IppResolveNeighbor(v29, 0LL, a3, 0LL);
    }
    v30 = a14;
    if ( v31 || *(_DWORD *)(*(_QWORD *)(a14 + 40) + 24LL) != 14 )
      goto LABEL_30;
    ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
  }
  else
  {
    if ( !v28 )
      goto LABEL_31;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, v28);
  }
  v30 = a14;
  v31 = ProfileIdFromPacketInbound;
LABEL_30:
  v27 = 0LL;
LABEL_31:
  v34 = (_QWORD *)(v23 + 272);
  LOBYTE(a3) = (*(_BYTE *)(v23 + 296) & 1) != 0 && v31 != *(_DWORD *)(v23 + 300);
  if ( (*v21 & 0x8000) != 0 && v31 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v23 + 272, v31, a3, 0LL) )
    _InterlockedAnd(v21, 0xFFFF7FFF);
  if ( (_BYTE)a3 )
  {
    v22 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v31 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v23 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    v22 |= 0x80u;
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a1 + 36), 0x800u, 0);
  }
  if ( (*v21 & 0x800000) != 0 )
  {
    v22 |= 0x4000u;
    WfpAleModifyFlagsAtomic(v21, 0x800000u, 0);
  }
  if ( v22 )
  {
    if ( (v22 & 1) != 0 )
    {
      v64 = v27;
      v20 = (*(_BYTE *)(v23 + 296) & 1) == 0;
      memset(&v104, 0, sizeof(v104));
      if ( !v20 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &v104);
        while ( *(_DWORD *)(v23 + 8) )
          ;
        if ( v86 != *(_DWORD *)(v23 + 304) )
        {
          v64 = *(_QWORD **)(v23 + 280);
          *(_DWORD *)(v23 + 304) = v86;
          *v34 = 0LL;
          *(_WORD *)(v23 + 288) = 0;
          *(_QWORD *)(v23 + 280) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v104);
        while ( v64 )
        {
          v65 = (_SLIST_ENTRY *)(v64 - 1);
          v64 = (_QWORD *)*v64;
          v66 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v67 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
          v68 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
          if ( v66 < *(_DWORD *)gEdgeIFPPLookasideList )
            v68 = v66;
          v69 = *(_QWORD *)(v67 + 8 * v68);
          if ( !*(_BYTE *)(v69 + 112) )
            PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v67 + 8 * v68));
          ++*(_DWORD *)(v69 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v69) < *(_WORD *)(v69 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v69, v65);
          }
          else
          {
            ++*(_DWORD *)(v69 + 32);
            (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v69 + 56))(v65, v69);
          }
        }
      }
    }
    goto LABEL_171;
  }
  v55 = *(_QWORD *)(v30 + 16);
  v56 = 0;
  memset(&v103, 0, sizeof(v103));
  if ( (*(_BYTE *)(v23 + 296) & 1) == 0 )
    goto LABEL_153;
  if ( *(_DWORD *)(v23 + 304) == v86
    && *v34 == v55
    && (v26 != 1 ? (v57 = *(_BYTE *)(v23 + 289)) : (v57 = *(_BYTE *)(v23 + 288)), v57) )
  {
    if ( *(_DWORD *)(v23 + 304) == v86 )
      goto LABEL_148;
  }
  else
  {
    v57 = v85;
  }
  v58 = v57;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &v103);
  while ( *(_DWORD *)(v23 + 8) )
    ;
  if ( *(_DWORD *)(v23 + 304) == v86 )
  {
    if ( *v34 == v55 )
    {
      if ( v26 == 1 )
        v59 = *(_BYTE *)(v23 + 288);
      else
        v59 = *(_BYTE *)(v23 + 289);
      v57 = v59;
      v56 = v59 != 0;
      if ( !v59 )
        v57 = v58;
    }
    else
    {
      v60 = *(_QWORD **)(v23 + 280);
      if ( v60 )
      {
        while ( *(v60 - 1) != v55 )
        {
          v60 = (_QWORD *)*v60;
          if ( !v60 )
            goto LABEL_146;
        }
        if ( v26 == 1 )
          v61 = *(_BYTE *)(v23 + 288);
        else
          v61 = *(_BYTE *)(v23 + 289);
        v62 = v61;
        v56 = v61 != 0;
        if ( !v61 )
          v62 = v57;
        v57 = v62;
      }
    }
  }
LABEL_146:
  KeReleaseInStackQueuedSpinLock(&v103);
  if ( !v56 )
  {
LABEL_153:
    v22 = 2;
    if ( v26 != 1 )
      v22 = 4;
LABEL_171:
    v70 = WfpAleReauthorizeConnection(
            (_DWORD *)a1,
            v85,
            v23,
            0,
            a10,
            a7,
            a6,
            a11,
            a8,
            v84,
            a9,
            a17,
            a18,
            a14,
            a15,
            v22,
            v26,
            a12,
            a13,
            a19,
            a20,
            (__int64)v96);
    if ( (v22 & 1) != 0 )
      *(_DWORD *)(v23 + 376) = v86;
    if ( v70 >= 0 )
    {
      v71 = 1;
    }
    else
    {
      if ( (v98 & 0x20000000) != 0 && v26 == 1 )
        v71 = 3;
      else
        v71 = 0;
      if ( (v97 & 0x100000000LL) != 0 )
        v71 = 2;
      v90 = v71;
    }
    v72 = (v22 & 8) != 0 && (v22 & 6) == 0;
    if ( v71 == 2 )
      return v90;
    if ( v72 )
    {
      if ( !v71 || v71 == 3 )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v81 = *(_DWORD *)(a1 + 32), (v81 & 0x10) != 0) )
        {
          if ( (*(_DWORD *)(v23 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v23);
          return v90;
        }
        if ( (v81 & 0x800) == 0 )
        {
          v82 = *(_DWORD *)(a1 + 32) & 0x8020;
          if ( gDropTCPIfInterfaceDisconnected == 1 )
          {
            if ( v82 != 32 )
              return v90;
          }
          else if ( v82 != 32 || !*(_DWORD *)(a14 + 32) )
          {
            return v90;
          }
          WfpAleModifyFlagsAtomic((volatile signed __int32 *)(a1 + 32), 0x800u, 1);
          AleRequestTcpConnectionAbort(v85, a10, a7, a11, *(_DWORD *)(v83 + 28), a8);
        }
      }
      return v90;
    }
    v73 = (*(_DWORD *)(v23 + 32) & 0x100000) == 0;
    if ( v71 == 1 )
      v74 = 1;
    else
      v74 = (v71 != 0) + 2;
    v75 = *(_QWORD *)(a14 + 16);
    v20 = (*(_BYTE *)(v23 + 296) & 1) == 0;
    memset(&v105, 0, sizeof(v105));
    if ( v20 )
      return v90;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &v105);
    while ( *(_DWORD *)(v23 + 8) )
      ;
    if ( *(_DWORD *)(v23 + 304) == v86 )
    {
      if ( !*v34 )
      {
        *v34 = v75;
        if ( v26 == 1 )
        {
          *(_BYTE *)(v23 + 288) = v74;
          if ( v73 == 1 )
            *(_BYTE *)(v23 + 289) = v74;
        }
        else
        {
          *(_BYTE *)(v23 + 289) = v74;
          if ( v26 == v73 )
            *(_BYTE *)(v23 + 288) = v74;
        }
        goto LABEL_220;
      }
      if ( *v34 == v75 )
      {
        v76 = (_QWORD *)(v23 + 272);
      }
      else
      {
        v77 = *(_QWORD **)(v23 + 280);
        if ( v77 )
        {
          while ( 1 )
          {
            v76 = v77 - 1;
            if ( *(v77 - 1) == v75 )
              break;
            v77 = (_QWORD *)*v77;
            if ( !v77 )
              goto LABEL_205;
          }
        }
        else
        {
LABEL_205:
          v76 = 0LL;
        }
      }
      v95 = v76;
      if ( v76 )
      {
        if ( v26 == 1 )
        {
          *((_BYTE *)v76 + 16) = v74;
          if ( v73 == 1 )
            *((_BYTE *)v76 + 17) = v74;
        }
        else
        {
          *((_BYTE *)v76 + 17) = v74;
          if ( v26 == v73 )
            *((_BYTE *)v76 + 16) = v74;
        }
        goto LABEL_220;
      }
      if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v95) )
      {
        v78 = v95;
        if ( v95 )
        {
          v95[1] = 0LL;
          v78[2] = 0LL;
          *v78 = v75;
          if ( v26 == 1 )
          {
            *((_BYTE *)v78 + 16) = v74;
            if ( v73 == 1 )
            {
              *((_BYTE *)v78 + 17) = v74;
              v79 = v78 + 1;
              *v79 = *(_QWORD *)(v23 + 280);
              *(_QWORD *)(v23 + 280) = v79;
              goto LABEL_220;
            }
          }
          else
          {
            *((_BYTE *)v78 + 17) = v74;
            if ( v26 == v73 )
              *((_BYTE *)v78 + 16) = v74;
          }
          v80 = v78 + 1;
          *v80 = *(_QWORD *)(v23 + 280);
          *(_QWORD *)(v23 + 280) = v80;
        }
      }
    }
LABEL_220:
    KeReleaseInStackQueuedSpinLock(&v105);
    return v90;
  }
  v30 = a14;
LABEL_148:
  if ( v57 == 1 )
    return 1LL;
  LODWORD(v96[0]) = 4097;
  WfpAleReauthorizeConnection(
    (_DWORD *)a1,
    v85,
    v23,
    1,
    a10,
    a7,
    a6,
    a11,
    a8,
    v84,
    a9,
    a17,
    a18,
    v30,
    a15,
    0,
    v26,
    a12,
    a13,
    a19,
    0LL,
    (__int64)v96);
  result = 3LL;
  if ( v57 == 2 )
    return 0LL;
  return result;
}
