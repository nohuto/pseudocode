/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C004DEB0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0119F24 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C004D7A8 (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsCleanup @ 0x1C008B618 (AleEdgeIFsCleanup.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0129568 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C012DFF0 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0135904 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15,
        unsigned int a16,
        int a17,
        int a18,
        _QWORD *a19,
        __int64 a20)
{
  __int64 v21; // r9
  __int64 v22; // r13
  __int64 v23; // r14
  unsigned int v24; // r15d
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r10
  unsigned int v29; // r12d
  int v30; // esi
  unsigned int v31; // eax
  int ThreadObjectCompartmentId; // ebx
  KIRQL v33; // r14
  _QWORD **v34; // rcx
  _QWORD *v35; // rax
  _QWORD *v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // r8
  KIRQL v39; // r14
  _QWORD *v40; // rax
  volatile signed __int32 *v41; // rbx
  int v42; // ebx
  KIRQL v43; // r14
  _QWORD **v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rdi
  KIRQL v47; // r14
  _QWORD *v48; // rax
  volatile signed __int32 *v49; // rbx
  int v50; // ecx
  _SLIST_ENTRY **v51; // rdi
  __int64 v52; // rbx
  int v53; // r12d
  int v54; // eax
  bool v55; // al
  int v56; // ebx
  char v57; // si
  _SLIST_ENTRY *v58; // r14
  bool v59; // bl
  _SLIST_ENTRY *v60; // rax
  _SLIST_ENTRY *v62; // rsi
  bool v63; // r14
  char v64; // bl
  int OutgoingPhysicalInterfaceForTunnel; // edi
  unsigned int ProfileIdFromPacketInbound; // eax
  char updated; // al
  char v68; // r15
  char v69; // al
  _QWORD *v70; // rax
  char v71; // al
  char v72; // cl
  _QWORD *v73; // rcx
  PSLIST_ENTRY v74; // rcx
  _QWORD *v75; // rcx
  int v76; // [rsp+48h] [rbp-E8h]
  unsigned int v78; // [rsp+B4h] [rbp-7Ch]
  int v79; // [rsp+B8h] [rbp-78h]
  unsigned int v80; // [rsp+BCh] [rbp-74h]
  int v81; // [rsp+C4h] [rbp-6Ch]
  int v83; // [rsp+D8h] [rbp-58h] BYREF
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  PSLIST_ENTRY v85; // [rsp+E8h] [rbp-48h] BYREF
  _DWORD v86[7]; // [rsp+F0h] [rbp-40h] BYREF
  char v87; // [rsp+10Ch] [rbp-24h]
  int v88; // [rsp+110h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+190h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+78h] BYREF

  v21 = 0LL;
  v22 = a3;
  v23 = a1;
  v24 = 1;
  v79 = 0;
  if ( (*(_DWORD *)(a3 + 36) & 0x80000) != 0 )
  {
    a4 |= 0x200u;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFF7FFFF);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v83)
      || (v79 = v83, v83 != *(_DWORD *)(a5 + 48)) )
    {
      a4 |= 1u;
    }
    v21 = 0LL;
  }
  v25 = a16;
  v78 = a4;
  if ( a16 == 1 || (v26 = 0LL, a16) )
  {
    v26 = a13;
    v27 = 0LL;
    if ( a16 != 1 )
      v26 = 0LL;
  }
  else
  {
    v27 = a12;
  }
  v28 = a14;
  v29 = 0;
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 40) + 20LL) == 131 )
  {
    if ( v27 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a14,
                                             a10,
                                             0,
                                             v27,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v29 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(v27, 0LL, 1, 0);
      v28 = a14;
      if ( v29 || *(_DWORD *)(*(_QWORD *)(a14 + 40) + 24LL) != 14 )
        goto LABEL_148;
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
    }
    else
    {
      if ( !v26 )
        goto LABEL_64;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a16, v26);
    }
    v28 = a14;
    v29 = ProfileIdFromPacketInbound;
LABEL_148:
    v25 = a16;
    v21 = 0LL;
    goto LABEL_64;
  }
  if ( v27 || !v26 )
  {
    v29 = *(_DWORD *)(a14 + 48);
    goto LABEL_64;
  }
  v30 = *(_DWORD *)(v26 + 272);
  v31 = 0;
  a3 = 0LL;
  v81 = 0;
  if ( !v30 )
  {
    v50 = 0;
LABEL_61:
    v29 = v31;
    goto LABEL_62;
  }
  ThreadObjectCompartmentId = **(_DWORD **)a14;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a16, 0LL);
  v33 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E07A8);
  if ( !KeTestSpinLock(&qword_1C01E07A0) )
  {
    _InterlockedDecrement(&dword_1C01E07A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v89);
    _InterlockedIncrement(&dword_1C01E07A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
  }
  v34 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
  v35 = *v34;
  if ( *v34 == v34 )
  {
LABEL_152:
    v36 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v36 = v35 - 6;
      if ( *((_DWORD *)v35 - 12) == ThreadObjectCompartmentId )
        break;
      v35 = (_QWORD *)*v35;
      if ( v35 == v34 )
        goto LABEL_152;
    }
    _InterlockedIncrement((volatile signed __int32 *)v36 + 8);
  }
  _InterlockedDecrement(&dword_1C01E07A8);
  KeLowerIrql(v33);
  if ( v36 )
  {
    v39 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v36 + 38);
    if ( !KeTestSpinLock(v36 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v36 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v36 + 18, &v90);
      _InterlockedIncrement((volatile signed __int32 *)v36 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
    }
    v40 = (_QWORD *)v36[20];
    if ( v40 == v36 + 20 )
    {
LABEL_153:
      v41 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v41 = (volatile signed __int32 *)(v40 - 21);
        if ( *((_DWORD *)v40 - 40) == v30 )
          break;
        v40 = (_QWORD *)*v40;
        if ( v40 == v36 + 20 )
          goto LABEL_153;
      }
      _InterlockedIncrement(v41 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v36 + 38);
    KeLowerIrql(v39);
    if ( *((int *)v36 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v36[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v36);
    if ( v41 )
    {
      v29 = *((_DWORD *)v41 + 12);
      v81 = 1;
      if ( *((int *)v41 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v41 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v41 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v41);
    }
  }
  v42 = **(_DWORD **)a14;
  if ( !v42 )
    v42 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v37, v38);
  v43 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01DB558);
  if ( !KeTestSpinLock(&qword_1C01DB550) )
  {
    _InterlockedDecrement(dword_1C01DB558);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v91);
    _InterlockedIncrement(dword_1C01DB558);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
  }
  v44 = (_QWORD **)(qword_1C01DB548 + 16LL * (v42 & (unsigned int)(dword_1C01DB544 - 1)));
  v45 = *v44;
  if ( *v44 == v44 )
  {
LABEL_157:
    v46 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v46 = v45 - 6;
      if ( *((_DWORD *)v45 - 12) == v42 )
        break;
      v45 = (_QWORD *)*v45;
      if ( v45 == v44 )
        goto LABEL_157;
    }
    _InterlockedIncrement((volatile signed __int32 *)v46 + 8);
  }
  _InterlockedDecrement(dword_1C01DB558);
  KeLowerIrql(v43);
  if ( !v46 )
    goto LABEL_161;
  v47 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v46 + 38);
  if ( !KeTestSpinLock(v46 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v46 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v46 + 18, &v92);
    _InterlockedIncrement((volatile signed __int32 *)v46 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
  }
  v48 = (_QWORD *)v46[20];
  if ( v48 == v46 + 20 )
  {
LABEL_158:
    v49 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v49 = (volatile signed __int32 *)(v48 - 21);
      if ( *((_DWORD *)v48 - 40) == v30 )
        break;
      v48 = (_QWORD *)*v48;
      if ( v48 == v46 + 20 )
        goto LABEL_158;
    }
    _InterlockedIncrement(v49 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)v46 + 38);
  KeLowerIrql(v47);
  if ( *((int *)v46 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v46 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v46[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v46);
  if ( v49 )
  {
    a3 = 1LL;
    v31 = *((_DWORD *)v49 + 12);
    v80 = v31;
    if ( *((int *)v49 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    v24 = 1;
    if ( _InterlockedExchangeAdd(v49 + 36, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v49 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v49);
      v31 = v80;
      a3 = 1LL;
    }
  }
  else
  {
LABEL_161:
    v31 = 0;
    v24 = 1;
    a3 = 0LL;
  }
  v50 = v81;
  if ( !v81 )
  {
    if ( (_DWORD)a3 )
    {
      v25 = a16;
      v29 = v31;
      v28 = a14;
      v21 = 0LL;
      v23 = a1;
LABEL_165:
      if ( !(_DWORD)a3 )
        v29 = *(_DWORD *)(v28 + 48);
      goto LABEL_63;
    }
LABEL_60:
    v25 = a16;
    v21 = 0LL;
    v28 = a14;
    v23 = a1;
    if ( v29 < v31 )
      goto LABEL_62;
    goto LABEL_61;
  }
  if ( (_DWORD)a3 )
    goto LABEL_60;
  v25 = a16;
  v21 = 0LL;
  v28 = a14;
  v23 = a1;
LABEL_62:
  if ( !v50 )
    goto LABEL_165;
LABEL_63:
  a4 = v78;
LABEL_64:
  v51 = (_SLIST_ENTRY **)(v22 + 272);
  LOBYTE(a3) = (*(_BYTE *)(v22 + 296) & 1) != 0 && v29 != *(_DWORD *)(v22 + 300);
  if ( (*(_DWORD *)(v22 + 36) & 0x8000) != 0 )
  {
    if ( v29 )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(v22 + 272, v29, a3);
      v25 = a16;
      if ( updated )
        _InterlockedAnd((volatile signed __int32 *)(v22 + 36), 0xFFFF7FFF);
    }
  }
  if ( (_BYTE)a3 )
  {
    a4 |= 8u;
    LOBYTE(v78) = a4;
    if ( gDbgBreakProfile )
    {
      if ( !v29 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v22 + 32) & 0x100000) == 0 && (*(_DWORD *)(v23 + 36) & 0x800) != 0 )
  {
    a4 |= 0x80u;
    LOBYTE(v78) = a4;
    _InterlockedAnd((volatile signed __int32 *)(v23 + 36), 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(v22 + 36) & 0x800000) != 0 )
  {
    a4 |= 0x4000u;
    LOBYTE(v78) = a4;
    _InterlockedAnd((volatile signed __int32 *)(v22 + 36), 0xFF7FFFFF);
  }
  if ( a4 )
  {
    v52 = v21;
    if ( (((a4 & 1) != 0) & *(_BYTE *)(v22 + 296)) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &v94);
      while ( *(_DWORD *)(v22 + 8) )
        ;
      if ( v79 != *(_DWORD *)(v22 + 304) )
      {
        v52 = *(_QWORD *)(v22 + 280);
        *(_DWORD *)(v22 + 304) = v79;
        *v51 = 0LL;
        *(_WORD *)(v22 + 288) = 0;
        *(_QWORD *)(v22 + 280) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&v94);
      AleEdgeIFsCleanup(v52);
    }
    v53 = a16;
    v28 = a14;
    goto LABEL_77;
  }
  v62 = *(_SLIST_ENTRY **)(v28 + 16);
  v63 = 0;
  if ( (*(_BYTE *)(v22 + 296) & 1) != 0 )
  {
    if ( *(_DWORD *)(v22 + 304) == v79
      && *v51 == v62
      && (v25 == 1 ? (v64 = *(_BYTE *)(v22 + 288)) : (v64 = *(_BYTE *)(v22 + 289)), v64) )
    {
      if ( *(_DWORD *)(v22 + 304) == v79 )
      {
LABEL_106:
        if ( v64 != 1 )
        {
          v86[0] = 4097;
          WfpAleReauthorizeConnection(
            a1,
            a2,
            v22,
            1,
            a10,
            a7,
            a6,
            a11,
            a8,
            v76,
            a9,
            a17,
            a18,
            v28,
            a15,
            v21,
            v25,
            a12,
            a13,
            a19,
            v21,
            (__int64)v86);
          v24 = 3;
          if ( v64 == 2 )
            return 0;
        }
        return v24;
      }
    }
    else
    {
      v64 = a2;
    }
    v68 = v64;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &v93);
    while ( *(_DWORD *)(v22 + 8) )
      ;
    if ( *(_DWORD *)(v22 + 304) == v79 )
    {
      if ( *v51 == v62 )
      {
        if ( a16 == 1 )
          v69 = *(_BYTE *)(v22 + 288);
        else
          v69 = *(_BYTE *)(v22 + 289);
        v64 = v69;
        v63 = v69 != 0;
        if ( !v69 )
          v64 = v68;
      }
      else
      {
        v70 = *(_QWORD **)(v22 + 280);
        if ( v70 )
        {
          while ( (_SLIST_ENTRY *)*(v70 - 1) != v62 )
          {
            v70 = (_QWORD *)*v70;
            if ( !v70 )
              goto LABEL_194;
          }
          if ( a16 == 1 )
            v71 = *(_BYTE *)(v22 + 288);
          else
            v71 = *(_BYTE *)(v22 + 289);
          v72 = v71;
          v63 = v71 != 0;
          if ( !v71 )
            v72 = v64;
          v64 = v72;
        }
      }
    }
LABEL_194:
    KeReleaseInStackQueuedSpinLock(&v93);
    v28 = a14;
    v24 = 1;
    if ( v63 )
    {
      v25 = a16;
      v21 = 0LL;
      goto LABEL_106;
    }
  }
  v53 = a16;
  a4 = 2;
  if ( a16 != 1 )
    a4 = 4;
  LOBYTE(v78) = a4;
LABEL_77:
  v54 = WfpAleReauthorizeConnection(
          a1,
          a2,
          v22,
          0,
          a10,
          a7,
          a6,
          a11,
          a8,
          v76,
          a9,
          a17,
          a18,
          v28,
          a15,
          a4,
          v53,
          a12,
          a13,
          a19,
          a20,
          (__int64)v86);
  if ( (v78 & 1) != 0 )
    *(_DWORD *)(v22 + 376) = v79;
  if ( v54 < 0 )
  {
    v24 = (v88 & 0x20000000) != 0 && v53 == 1 ? 3 : 0;
    if ( (v87 & 1) != 0 )
      v24 = 2;
  }
  v55 = (v78 & 8) != 0 && (v78 & 6) == 0;
  if ( v24 != 2 )
  {
    if ( v55 )
    {
      if ( !v24 || v24 == 3 )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v22 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v22);
        }
        else if ( (*(_DWORD *)(a1 + 32) & 0x8820) == 0x20 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
          AleRequestTcpConnectionAbort(a2, a10, a7, (_DWORD)a11, *(_DWORD *)(a1 + 28), a8);
        }
      }
    }
    else
    {
      v56 = (*(_DWORD *)(v22 + 32) & 0x100000) == 0;
      if ( v24 == 1 )
      {
        v57 = 1;
      }
      else if ( v24 )
      {
        v57 = 3;
      }
      else
      {
        v57 = 2;
      }
      v58 = *(_SLIST_ENTRY **)(a14 + 16);
      if ( (*(_BYTE *)(v22 + 296) & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &LockHandle);
        while ( *(_DWORD *)(v22 + 8) )
          ;
        if ( *(_DWORD *)(v22 + 304) == v79 )
        {
          v59 = v53 == v56;
          if ( *v51 )
          {
            if ( *v51 == v58 )
            {
              v60 = (_SLIST_ENTRY *)(v22 + 272);
            }
            else
            {
              v73 = *(_QWORD **)(v22 + 280);
              if ( v73 )
              {
                while ( 1 )
                {
                  v60 = (_SLIST_ENTRY *)(v73 - 1);
                  if ( (_SLIST_ENTRY *)*(v73 - 1) == v58 )
                    break;
                  v73 = (_QWORD *)*v73;
                  if ( !v73 )
                    goto LABEL_207;
                }
              }
              else
              {
LABEL_207:
                v60 = 0LL;
              }
            }
            v85 = v60;
            if ( v60 )
            {
              if ( v53 == 1 )
              {
                LOBYTE(v60[1].Next) = v57;
                if ( v59 )
                  BYTE1(v60[1].Next) = v57;
              }
              else
              {
                BYTE1(v60[1].Next) = v57;
                if ( v59 )
                  LOBYTE(v60[1].Next) = v57;
              }
            }
            else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v85) )
            {
              v74 = v85;
              if ( v85 )
              {
                *((_QWORD *)&v85->Next + 1) = 0LL;
                v74[1].Next = 0LL;
                v74->Next = v58;
                if ( v53 == 1 )
                {
                  LOBYTE(v74[1].Next) = v57;
                  if ( v59 )
                    BYTE1(v74[1].Next) = v57;
                }
                else
                {
                  BYTE1(v74[1].Next) = v57;
                  if ( v59 )
                    LOBYTE(v74[1].Next) = v57;
                }
                v75 = &v74->Next + 1;
                *v75 = *(_QWORD *)(v22 + 280);
                *(_QWORD *)(v22 + 280) = v75;
              }
            }
          }
          else
          {
            *v51 = v58;
            if ( v53 == 1 )
            {
              *(_BYTE *)(v22 + 288) = v57;
              if ( v59 )
                *(_BYTE *)(v22 + 289) = v57;
            }
            else
            {
              *(_BYTE *)(v22 + 289) = v57;
              if ( v59 )
                *(_BYTE *)(v22 + 288) = v57;
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  return v24;
}
