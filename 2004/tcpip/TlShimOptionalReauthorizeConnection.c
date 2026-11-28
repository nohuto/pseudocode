/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C0017F30
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C00177A0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0120EA8 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C0018CA0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     AleEdgeIFsFlushCache @ 0x1C0045C10 (AleEdgeIFsFlushCache.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0124710 (WfpAleModifyFlagsAtomic.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0130C98 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0135980 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013DCCC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpQueryForSingleProfile @ 0x1C01C049C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C054C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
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
        __int64 a19,
        __int64 a20)
{
  volatile signed __int32 *v20; // r14
  unsigned int v21; // esi
  bool v22; // zf
  int v23; // r12d
  __int64 v24; // r15
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // di
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r10
  int OutgoingPhysicalInterfaceForTunnel; // edi
  unsigned int v31; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  unsigned int v33; // edx
  int v34; // r9d
  int ThreadObjectCompartmentId; // edi
  KIRQL v36; // r14
  _QWORD **v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // rbx
  KIRQL v40; // r14
  _QWORD *v41; // rax
  volatile signed __int32 *v42; // rdi
  bool v43; // cc
  int v44; // ebx
  KIRQL v45; // r14
  _QWORD **v46; // rcx
  _QWORD *v47; // rax
  _QWORD *v48; // rdi
  KIRQL v49; // r14
  _QWORD *v50; // rax
  volatile signed __int32 *v51; // rbx
  _QWORD *v52; // rbx
  __int64 v53; // rsi
  char v54; // di
  bool v55; // r14
  char v56; // al
  char v57; // r12
  char v58; // al
  _QWORD *v59; // rax
  __int64 result; // rax
  int v61; // eax
  __int64 v62; // r8
  int v63; // ecx
  bool v64; // al
  int v65; // esi
  char v66; // di
  __int64 v67; // r14
  _QWORD *v68; // rcx
  _QWORD *v69; // rax
  _OWORD *v70; // rcx
  _QWORD *v71; // rcx
  _QWORD *v72; // rcx
  int v73; // eax
  int v74; // eax
  __int64 v75; // r9
  int v76; // [rsp+48h] [rbp-E8h]
  unsigned int v78; // [rsp+B4h] [rbp-7Ch]
  unsigned int v79; // [rsp+B8h] [rbp-78h]
  unsigned int v80; // [rsp+C4h] [rbp-6Ch] BYREF
  int v81; // [rsp+C8h] [rbp-68h] BYREF
  int v82; // [rsp+CCh] [rbp-64h]
  int v83; // [rsp+D0h] [rbp-60h]
  unsigned int v84; // [rsp+D4h] [rbp-5Ch]
  PKSPIN_LOCK SpinLock; // [rsp+D8h] [rbp-58h]
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  _OWORD *v87; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v88[2]; // [rsp+F0h] [rbp-40h] BYREF
  __int128 v89; // [rsp+100h] [rbp-30h]
  __int64 v90; // [rsp+110h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+190h] [rbp+60h] BYREF

  v20 = (volatile signed __int32 *)(a3 + 36);
  v21 = 0;
  SpinLock = a1;
  v22 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v23 = a4;
  v84 = 1;
  v24 = a3;
  v78 = 0;
  *(_OWORD *)v88 = 0LL;
  v90 = 0LL;
  v89 = 0LL;
  if ( !v22 )
  {
    v23 = a4 | 0x200;
    WfpAleModifyFlagsAtomic(v20, 0x80000LL, 0LL);
  }
  v80 = 0;
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v80)
      || (v78 = v80, v80 != *(_DWORD *)(a5 + 48)) )
    {
      v23 |= 1u;
    }
  }
  v25 = 82;
  v26 = 85;
  if ( *(_WORD *)(v24 + 40) != 2 )
  {
    v25 = 86;
    v26 = 89;
  }
  if ( v25 <= v26 )
  {
    while ( 1 )
    {
      v81 = 0;
      KfdGetLayerPreclassifyEpoch(v25, &v81);
      if ( v81 != *(_DWORD *)(v24 + 4LL * ((v25 - 82) % 4) + 384) )
        break;
      if ( ++v25 > v26 )
        goto LABEL_14;
    }
    v23 |= 0x8000u;
  }
LABEL_14:
  if ( a16 == 1 || (v27 = 0LL, a16) )
  {
    v27 = a13;
    v28 = 0LL;
    if ( a16 != 1 )
      v27 = 0LL;
  }
  else
  {
    v28 = a12;
  }
  v29 = a14;
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 48) + 20LL) != 131 )
  {
    if ( v28 || !v27 )
    {
      v21 = *(_DWORD *)(a14 + 56);
      goto LABEL_96;
    }
    v33 = 0;
    v34 = 0;
    v83 = 0;
    a3 = 0LL;
    v82 = *(_DWORD *)(v27 + 272);
    if ( !v82 )
      goto LABEL_87;
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v36 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C01FD780);
    if ( !KeTestSpinLock(&qword_1C01FD778) )
    {
      _InterlockedDecrement(&dword_1C01FD780);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &LockHandle);
      _InterlockedIncrement(&dword_1C01FD780);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v37 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
    v38 = *v37;
    if ( *v37 == v37 )
    {
LABEL_41:
      v39 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v39 = v38 - 6;
        if ( *((_DWORD *)v38 - 12) == ThreadObjectCompartmentId )
          break;
        v38 = (_QWORD *)*v38;
        if ( v38 == v37 )
          goto LABEL_41;
      }
      _InterlockedIncrement((volatile signed __int32 *)v39 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD780);
    KeLowerIrql(v36);
    if ( v39 )
    {
      v40 = KfRaiseIrql(2u);
      memset(&v92, 0, sizeof(v92));
      _InterlockedIncrement((volatile signed __int32 *)v39 + 38);
      if ( !KeTestSpinLock(v39 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v39 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v39 + 18, &v92);
        _InterlockedIncrement((volatile signed __int32 *)v39 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
      }
      v41 = (_QWORD *)v39[20];
      if ( v41 == v39 + 20 )
      {
LABEL_48:
        v42 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v42 = (volatile signed __int32 *)(v41 - 22);
          if ( *((_DWORD *)v41 - 42) == v82 )
            break;
          v41 = (_QWORD *)*v41;
          if ( v41 == v39 + 20 )
            goto LABEL_48;
        }
        _InterlockedIncrement(v42 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v39 + 38);
      KeLowerIrql(v40);
      if ( *((int *)v39 + 8) <= 0 )
        goto LABEL_82;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v39[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v39);
      if ( v42 )
      {
        v43 = *((_DWORD *)v42 + 38) <= 0;
        v21 = *((_DWORD *)v42 + 14);
        v83 = 1;
        if ( v43 )
          goto LABEL_82;
        if ( _InterlockedExchangeAdd(v42 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v42 + 18),
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v42);
      }
    }
    v44 = **(_DWORD **)a14;
    if ( !v44 )
      v44 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v45 = KfRaiseIrql(2u);
    memset(&v93, 0, sizeof(v93));
    _InterlockedIncrement(&dword_1C01F8550);
    if ( !KeTestSpinLock(&qword_1C01F8548) )
    {
      _InterlockedDecrement(&dword_1C01F8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v93);
      _InterlockedIncrement(&dword_1C01F8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
    }
    v46 = (_QWORD **)(qword_1C01F8540 + 16LL * (v44 & (unsigned int)(dword_1C01F853C - 1)));
    v47 = *v46;
    if ( *v46 == v46 )
    {
LABEL_63:
      v48 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v48 = v47 - 6;
        if ( *((_DWORD *)v47 - 12) == v44 )
          break;
        v47 = (_QWORD *)*v47;
        if ( v47 == v46 )
          goto LABEL_63;
      }
      _InterlockedIncrement((volatile signed __int32 *)v48 + 8);
    }
    _InterlockedDecrement(&dword_1C01F8550);
    KeLowerIrql(v45);
    if ( !v48 )
      goto LABEL_83;
    v49 = KfRaiseIrql(2u);
    memset(&v94, 0, sizeof(v94));
    _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
    if ( !KeTestSpinLock(v48 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v48 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v48 + 18, &v94);
      _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
    }
    v50 = (_QWORD *)v48[20];
    if ( v50 == v48 + 20 )
    {
LABEL_70:
      v51 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v51 = (volatile signed __int32 *)(v50 - 22);
        if ( *((_DWORD *)v50 - 42) == v82 )
          break;
        v50 = (_QWORD *)*v50;
        if ( v50 == v48 + 20 )
          goto LABEL_70;
      }
      _InterlockedIncrement(v51 + 38);
    }
    _InterlockedDecrement((volatile signed __int32 *)v48 + 38);
    KeLowerIrql(v49);
    if ( *((int *)v48 + 8) <= 0 )
      goto LABEL_82;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v48 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v48[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v48);
    if ( !v51 )
    {
LABEL_83:
      v33 = 0;
      a3 = 0LL;
      goto LABEL_84;
    }
    a3 = 1LL;
    v33 = *((_DWORD *)v51 + 14);
    v79 = v33;
    if ( *((int *)v51 + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd(v51 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v51 + 18),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v51);
        v33 = v79;
        a3 = 1LL;
      }
LABEL_84:
      v34 = v83;
      if ( v83 )
      {
        if ( !(_DWORD)a3 )
          goto LABEL_88;
      }
      else if ( (_DWORD)a3 )
      {
        v21 = v33;
        goto LABEL_89;
      }
      if ( v21 < v33 )
      {
LABEL_88:
        if ( v34 )
        {
          v29 = a14;
          goto LABEL_94;
        }
LABEL_89:
        v29 = a14;
        if ( !(_DWORD)a3 )
        {
          v21 = *(_DWORD *)(a14 + 56);
          v20 = (volatile signed __int32 *)(v24 + 36);
          goto LABEL_96;
        }
LABEL_94:
        v20 = (volatile signed __int32 *)(v24 + 36);
        goto LABEL_96;
      }
LABEL_87:
      v21 = v33;
      goto LABEL_88;
    }
LABEL_82:
    KeBugCheck(0x1Cu);
  }
  if ( v28 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           a14,
                                           a10,
                                           0,
                                           v28,
                                           (__int64)&Context,
                                           0LL);
    if ( Context )
    {
      v21 = *((_DWORD *)Context + 14);
      IppDereferenceInterface(Context);
    }
    if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
    {
      LOBYTE(a3) = 1;
      IppResolveNeighbor(v28, 0LL, a3, 0LL);
    }
    v29 = a14;
    if ( !v21 && *(_DWORD *)(*(_QWORD *)(a14 + 48) + 24LL) == 14 )
    {
      v31 = WfpQueryForSingleProfile();
      v29 = a14;
      v21 = v31;
    }
  }
  else if ( v27 )
  {
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14);
    v29 = a14;
    v21 = ProfileIdFromPacketInbound;
  }
LABEL_96:
  v52 = (_QWORD *)(v24 + 272);
  LOBYTE(a3) = (*(_BYTE *)(v24 + 296) & 1) != 0 && v21 != *(_DWORD *)(v24 + 300);
  if ( (*v20 & 0x8000) != 0 && v21 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v24 + 272, v21, a3) )
    _InterlockedAnd(v20, 0xFFFF7FFF);
  if ( (_BYTE)a3 )
  {
    v23 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v21 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v24 + 32) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 9) & 0x800) != 0 )
  {
    v23 |= 0x80u;
    WfpAleModifyFlagsAtomic((char *)SpinLock + 36, 2048LL, 0LL);
  }
  if ( (*v20 & 0x800000) != 0 )
  {
    v23 |= 0x4000u;
    WfpAleModifyFlagsAtomic(v20, 0x800000LL, 0LL);
  }
  if ( v23 )
  {
    if ( (v23 & 1) != 0 )
      AleEdgeIFsFlushCache(v24 + 272, v24, v78);
    goto LABEL_147;
  }
  v53 = *(_QWORD *)(v29 + 16);
  v54 = 0;
  v55 = 0;
  v22 = (*(_BYTE *)(v24 + 296) & 1) == 0;
  memset(&v95, 0, sizeof(v95));
  if ( v22 )
  {
LABEL_142:
    v23 = 2;
    if ( a16 != 1 )
      v23 = 4;
LABEL_147:
    v61 = WfpAleReauthorizeConnection(
            SpinLock,
            a10,
            a7,
            a6,
            a11,
            a8,
            v76,
            a9,
            a17,
            a18,
            a14,
            a15,
            v23,
            a16,
            a12,
            a13,
            a19,
            a20,
            (__int64)v88);
    if ( (v23 & 1) != 0 )
      *(_DWORD *)(v24 + 376) = v78;
    if ( v61 >= 0 )
    {
      v63 = 1;
    }
    else
    {
      if ( (v90 & 0x20000000) != 0 && a16 == 1 )
        v63 = 3;
      else
        v63 = 0;
      if ( (BYTE12(v89) & 1) != 0 )
        v63 = 2;
      v84 = v63;
    }
    v64 = (v23 & 8) != 0 && (v23 & 6) == 0;
    if ( v63 == 2 )
      return v84;
    if ( v64 )
    {
      if ( !v63 || v63 == 3 )
      {
        if ( *((_DWORD *)SpinLock + 6) != 6 || (v73 = *((_DWORD *)SpinLock + 8), (v73 & 0x10) != 0) )
        {
          if ( (*(_DWORD *)(v24 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v24);
          return v84;
        }
        if ( (v73 & 0x800) == 0 )
        {
          v74 = SpinLock[4] & 0x8020;
          if ( gDropTCPIfInterfaceDisconnected == 1 )
          {
            if ( v74 != 32 )
              return v84;
          }
          else if ( v74 != 32 || !*(_DWORD *)(a14 + 40) )
          {
            return v84;
          }
          LOBYTE(v62) = 1;
          WfpAleModifyFlagsAtomic(SpinLock + 4, 2048LL, v62);
          AleRequestTcpConnectionAbort(a2, a10, a7, a11, *(_DWORD *)(v75 + 28), a8);
        }
      }
      return v84;
    }
    v65 = (*(_DWORD *)(v24 + 32) & 0x100000) == 0;
    if ( v63 == 1 )
      v66 = 1;
    else
      v66 = (v63 != 0) + 2;
    memset(&v96, 0, sizeof(v96));
    v67 = *(_QWORD *)(a14 + 16);
    if ( (*(_BYTE *)(v24 + 296) & 1) == 0 )
      return v84;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &v96);
    while ( *(_DWORD *)(v24 + 8) )
      ;
    if ( *(_DWORD *)(v24 + 304) == v78 )
    {
      if ( !*v52 )
      {
        *v52 = v67;
        if ( a16 == 1 )
        {
          *(_BYTE *)(v24 + 288) = v66;
          if ( v65 == 1 )
            *(_BYTE *)(v24 + 289) = v66;
        }
        else
        {
          *(_BYTE *)(v24 + 289) = v66;
          if ( a16 == v65 )
            *(_BYTE *)(v24 + 288) = v66;
        }
        goto LABEL_196;
      }
      if ( *v52 == v67 )
      {
        v68 = (_QWORD *)(v24 + 272);
      }
      else
      {
        v69 = *(_QWORD **)(v24 + 280);
        if ( v69 )
        {
          while ( 1 )
          {
            v68 = v69 - 1;
            if ( *(v69 - 1) == v67 )
              break;
            v69 = (_QWORD *)*v69;
            if ( !v69 )
              goto LABEL_181;
          }
        }
        else
        {
LABEL_181:
          v68 = 0LL;
        }
      }
      v87 = v68;
      if ( v68 )
      {
        if ( a16 == 1 )
        {
          *((_BYTE *)v68 + 16) = v66;
          if ( v65 == 1 )
            *((_BYTE *)v68 + 17) = v66;
        }
        else
        {
          *((_BYTE *)v68 + 17) = v66;
          if ( a16 == v65 )
            *((_BYTE *)v68 + 16) = v66;
        }
        goto LABEL_196;
      }
      if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v87) )
      {
        v70 = v87;
        if ( v87 )
        {
          *v87 = 0LL;
          *((_QWORD *)v70 + 2) = 0LL;
          *(_QWORD *)v70 = v67;
          if ( a16 == 1 )
          {
            *((_BYTE *)v70 + 16) = v66;
            if ( v65 == 1 )
            {
              *((_BYTE *)v70 + 17) = v66;
              v71 = (_QWORD *)v70 + 1;
              *v71 = *(_QWORD *)(v24 + 280);
              *(_QWORD *)(v24 + 280) = v71;
              goto LABEL_196;
            }
          }
          else
          {
            *((_BYTE *)v70 + 17) = v66;
            if ( a16 == v65 )
              *((_BYTE *)v70 + 16) = v66;
          }
          v72 = (_QWORD *)v70 + 1;
          *v72 = *(_QWORD *)(v24 + 280);
          *(_QWORD *)(v24 + 280) = v72;
        }
      }
    }
LABEL_196:
    KeReleaseInStackQueuedSpinLock(&v96);
    return v84;
  }
  if ( *(_DWORD *)(v24 + 304) == v78 && *v52 == v53 )
  {
    v56 = a16 == 1 ? *(_BYTE *)(v24 + 288) : *(_BYTE *)(v24 + 289);
    if ( v56 )
    {
      v54 = v56;
      if ( *(_DWORD *)(v24 + 304) == v78 )
        goto LABEL_137;
    }
  }
  v57 = v54;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &v95);
  while ( *(_DWORD *)(v24 + 8) )
    ;
  if ( *(_DWORD *)(v24 + 304) == v78 )
  {
    if ( *v52 != v53 )
    {
      v59 = *(_QWORD **)(v24 + 280);
      if ( !v59 )
        goto LABEL_135;
      while ( *(v59 - 1) != v53 )
      {
        v59 = (_QWORD *)*v59;
        if ( !v59 )
          goto LABEL_135;
      }
    }
    if ( a16 == 1 )
      v58 = *(_BYTE *)(v24 + 288);
    else
      v58 = *(_BYTE *)(v24 + 289);
    v54 = v58;
    v55 = v58 != 0;
    if ( !v58 )
      v54 = v57;
  }
LABEL_135:
  KeReleaseInStackQueuedSpinLock(&v95);
  if ( !v55 )
    goto LABEL_142;
  v29 = a14;
LABEL_137:
  if ( v54 == 1 )
    return 1LL;
  LODWORD(v88[0]) = 4097;
  WfpAleReauthorizeConnection(
    SpinLock,
    a10,
    a7,
    a6,
    a11,
    a8,
    v76,
    a9,
    a17,
    a18,
    v29,
    a15,
    0,
    a16,
    a12,
    a13,
    a19,
    0LL,
    (__int64)v88);
  result = 3LL;
  if ( v54 == 2 )
    return 0LL;
  return result;
}
