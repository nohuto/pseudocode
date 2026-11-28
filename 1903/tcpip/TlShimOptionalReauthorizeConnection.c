/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C001C4E0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152D98 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015E608 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016339C (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016ADAC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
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
        unsigned int a16,
        int a17,
        int a18,
        __int64 a19,
        __int64 a20)
{
  unsigned int v20; // r12d
  unsigned int v22; // r14d
  __int64 v24; // r8
  unsigned __int16 v25; // bx
  unsigned __int16 v26; // si
  int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // r13
  _QWORD *v31; // rsi
  KSPIN_LOCK *v32; // rcx
  __int64 v33; // r14
  bool v34; // zf
  char v35; // bl
  int v37; // r12d
  int v38; // edx
  unsigned int v39; // eax
  int ThreadObjectCompartmentId; // ebx
  KIRQL v41; // r15
  _QWORD **v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rsi
  KIRQL v45; // r15
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rbx
  int v48; // ebx
  KIRQL v49; // r15
  _QWORD **v50; // rcx
  _QWORD *v51; // rax
  _QWORD *v52; // rsi
  KIRQL v53; // r15
  _QWORD *v54; // rax
  volatile signed __int32 *v55; // rbx
  int v56; // ecx
  int v57; // eax
  unsigned int v58; // ecx
  bool v59; // al
  int v60; // ebx
  char v61; // r14
  __int64 v62; // r15
  _QWORD *v63; // rax
  _QWORD *v64; // rbx
  int v65; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v68; // rcx
  int v69; // esi
  char updated; // al
  char v71; // r12
  char v72; // al
  _QWORD *v73; // rax
  char v74; // al
  char v75; // cl
  _SLIST_ENTRY *v76; // r15
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rax
  __int64 v80; // r14
  _QWORD *v81; // rcx
  _QWORD *v82; // rcx
  _QWORD *v83; // rcx
  int v84; // [rsp+48h] [rbp-E8h]
  int v85; // [rsp+B0h] [rbp-80h]
  int v87; // [rsp+B8h] [rbp-78h]
  unsigned int v88; // [rsp+BCh] [rbp-74h]
  unsigned int v89; // [rsp+C0h] [rbp-70h]
  int v90; // [rsp+C8h] [rbp-68h]
  int v92; // [rsp+D8h] [rbp-58h] BYREF
  int v93; // [rsp+DCh] [rbp-54h] BYREF
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  _QWORD *v95; // [rsp+E8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v97; // [rsp+108h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+120h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+138h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+150h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v101; // [rsp+168h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+50h] BYREF
  __int64 v103[5]; // [rsp+198h] [rbp+68h] BYREF

  v20 = 1;
  v22 = 0;
  v88 = 1;
  v87 = 0;
  memset(v103, 0, sizeof(v103));
  if ( (*(_DWORD *)(a3 + 36) & 0x80000) != 0 )
  {
    a4 |= 0x200u;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFF7FFFF);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v92)
      || (v87 = v92, v92 != *(_DWORD *)(a5 + 48)) )
    {
      a4 |= 1u;
    }
  }
  v25 = 82;
  v85 = a4;
  if ( *(_WORD *)(a3 + 40) != 2 )
    v25 = 86;
  v26 = 85;
  if ( *(_WORD *)(a3 + 40) != 2 )
    v26 = 89;
  if ( v25 <= v26 )
  {
    while ( 1 )
    {
      KfdGetLayerPreclassifyEpoch(v25, &v93);
      if ( v93 != *(_DWORD *)(a3 + 4LL * ((v25 - 82) % 4) + 384) )
        break;
      if ( ++v25 > v26 )
        goto LABEL_13;
    }
    a4 |= 0x8000u;
    v85 = a4;
  }
LABEL_13:
  v27 = a16;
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
  Context = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a14 + 40) + 20LL) == 131 )
  {
    if ( v29 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a14,
                                             a10,
                                             0,
                                             v29,
                                             (__int64)&Context,
                                             0LL);
      v68 = Context;
      v69 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v22 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v69 == -1073741802 || v69 == -1073741267 )
        IppResolveNeighbor(v29, 0LL, 1LL, 0LL);
      if ( v22 || *(_DWORD *)(*(_QWORD *)(a14 + 40) + 24LL) != 14 )
        goto LABEL_94;
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v68);
    }
    else
    {
      if ( !v28 )
        goto LABEL_19;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a16, v28);
    }
    v22 = ProfileIdFromPacketInbound;
LABEL_94:
    v27 = a16;
    goto LABEL_19;
  }
  if ( !v29 && v28 )
  {
    v37 = *(_DWORD *)(v28 + 272);
    v38 = 0;
    v39 = 0;
    v90 = 0;
    if ( !v37 )
    {
      v56 = 0;
      goto LABEL_91;
    }
    ThreadObjectCompartmentId = **(_DWORD **)a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v41 = KfRaiseIrql(2u);
    memset(&v96, 0, sizeof(v96));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v96);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
    }
    v42 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
    v43 = *v42;
    if ( *v42 == v42 )
    {
LABEL_165:
      v44 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v44 = v43 - 6;
        if ( *((_DWORD *)v43 - 12) == ThreadObjectCompartmentId )
          break;
        v43 = (_QWORD *)*v43;
        if ( v43 == v42 )
          goto LABEL_165;
      }
      _InterlockedIncrement((volatile signed __int32 *)v44 + 8);
    }
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v41);
    if ( v44 )
    {
      v45 = KfRaiseIrql(2u);
      memset(&v97, 0, sizeof(v97));
      _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
      if ( !KeTestSpinLock(v44 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 18, &v97);
        _InterlockedIncrement((volatile signed __int32 *)v44 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v97);
      }
      v46 = (_QWORD *)v44[20];
      if ( v46 == v44 + 20 )
      {
LABEL_166:
        v47 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v47 = (volatile signed __int32 *)(v46 - 21);
          if ( *((_DWORD *)v46 - 40) == v37 )
            break;
          v46 = (_QWORD *)*v46;
          if ( v46 == v44 + 20 )
            goto LABEL_166;
        }
        _InterlockedIncrement(v47 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v44 + 38);
      KeLowerIrql(v45);
      if ( *((int *)v44 + 8) <= 0 )
        goto LABEL_167;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v44[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v44);
      if ( v47 )
      {
        v22 = *((_DWORD *)v47 + 12);
        v90 = 1;
        if ( *((int *)v47 + 36) > 0 )
        {
          if ( _InterlockedExchangeAdd(v47 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v47 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v47);
          goto LABEL_66;
        }
LABEL_167:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_66:
    v48 = **(_DWORD **)a14;
    if ( !v48 )
      v48 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v49 = KfRaiseIrql(2u);
    memset(&v98, 0, sizeof(v98));
    _InterlockedIncrement(&dword_1C01FC550);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v98);
      _InterlockedIncrement(&dword_1C01FC550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v98);
    }
    v50 = (_QWORD **)(qword_1C01FC540 + 16LL * (v48 & (unsigned int)(dword_1C01FC53C - 1)));
    v51 = *v50;
    if ( *v50 == v50 )
    {
LABEL_169:
      v52 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v52 = v51 - 6;
        if ( *((_DWORD *)v51 - 12) == v48 )
          break;
        v51 = (_QWORD *)*v51;
        if ( v51 == v50 )
          goto LABEL_169;
      }
      _InterlockedIncrement((volatile signed __int32 *)v52 + 8);
    }
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v49);
    if ( v52 )
    {
      v53 = KfRaiseIrql(2u);
      memset(&v99, 0, sizeof(v99));
      _InterlockedIncrement((volatile signed __int32 *)v52 + 38);
      if ( !KeTestSpinLock(v52 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v52 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v52 + 18, &v99);
        _InterlockedIncrement((volatile signed __int32 *)v52 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v99);
      }
      v54 = (_QWORD *)v52[20];
      if ( v54 == v52 + 20 )
      {
LABEL_170:
        v55 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v55 = (volatile signed __int32 *)(v54 - 21);
          if ( *((_DWORD *)v54 - 40) == v37 )
            break;
          v54 = (_QWORD *)*v54;
          if ( v54 == v52 + 20 )
            goto LABEL_170;
        }
        _InterlockedIncrement(v55 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v52 + 38);
      KeLowerIrql(v53);
      if ( *((int *)v52 + 8) <= 0 )
        goto LABEL_171;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v52 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v52[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v52);
      if ( v55 )
      {
        v38 = 1;
        v39 = *((_DWORD *)v55 + 12);
        v89 = v39;
        if ( *((int *)v55 + 36) > 0 )
        {
          if ( _InterlockedExchangeAdd(v55 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(*((PIO_WORKITEM *)v55 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v55);
            v39 = v89;
            v38 = 1;
          }
          goto LABEL_88;
        }
LABEL_171:
        KeBugCheck(0x1Cu);
      }
    }
    v39 = 0;
    v38 = 0;
LABEL_88:
    v56 = v90;
    if ( v90 )
    {
      if ( !v38 )
      {
        v30 = a14;
        a4 = v85;
LABEL_92:
        if ( v56 )
        {
LABEL_93:
          v20 = 1;
          goto LABEL_94;
        }
LABEL_176:
        if ( !v38 )
          v22 = *(_DWORD *)(v30 + 48);
        goto LABEL_93;
      }
    }
    else if ( v38 )
    {
      v30 = a14;
      v22 = v39;
      a4 = v85;
      goto LABEL_176;
    }
    v30 = a14;
    a4 = v85;
    if ( v22 < v39 )
      goto LABEL_92;
LABEL_91:
    v22 = v39;
    goto LABEL_92;
  }
  v22 = *(_DWORD *)(a14 + 48);
LABEL_19:
  v31 = (_QWORD *)(a3 + 272);
  LOBYTE(v24) = (*(_BYTE *)(a3 + 296) & 1) != 0 && v22 != *(_DWORD *)(a3 + 300);
  if ( (*(_DWORD *)(a3 + 36) & 0x8000) != 0 )
  {
    if ( v22 )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(a3 + 272, v22, v24);
      v27 = a16;
      if ( updated )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFFF7FFF);
    }
  }
  if ( (_BYTE)v24 )
  {
    a4 |= 8u;
    v85 = a4;
    if ( gDbgBreakProfile )
    {
      if ( !v22 )
        __debugbreak();
    }
  }
  v32 = (KSPIN_LOCK *)a1;
  if ( (*(_DWORD *)(a3 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    a4 |= 0x80u;
    v85 = a4;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(a3 + 36) & 0x800000) != 0 )
  {
    a4 |= 0x4000u;
    v85 = a4;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFF7FFFFF);
  }
  if ( a4 )
  {
    if ( (a4 & 1) != 0 )
    {
      v34 = (*(_BYTE *)(a3 + 296) & 1) == 0;
      v64 = 0LL;
      memset(&v101, 0, sizeof(v101));
      if ( !v34 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v101);
        while ( *(_DWORD *)(a3 + 8) )
          ;
        if ( v87 != *(_DWORD *)(a3 + 304) )
        {
          *(_WORD *)(a3 + 288) = 0;
          v64 = *(_QWORD **)(a3 + 280);
          *(_QWORD *)(a3 + 280) = 0LL;
          *(_DWORD *)(a3 + 304) = v87;
          *v31 = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v101);
        if ( v64 )
        {
          do
          {
            v76 = (_SLIST_ENTRY *)(v64 - 1);
            v64 = (_QWORD *)*v64;
            v77 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            v78 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
            v79 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
            if ( (unsigned int)v77 < *(_DWORD *)gEdgeIFPPLookasideList )
              v79 = (unsigned int)v77;
            v80 = *(_QWORD *)(v78 + 8 * v79);
            if ( !*(_BYTE *)(v80 + 112) )
              PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v78 + 8 * v79), v77, v78);
            ++*(_DWORD *)(v80 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v80) < *(_WORD *)(v80 + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v80, v76);
            }
            else
            {
              ++*(_DWORD *)(v80 + 32);
              (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v80 + 56))(v76, v80);
            }
          }
          while ( v64 );
          a4 = v85;
        }
      }
    }
    v27 = a16;
LABEL_97:
    v57 = WfpAleReauthorizeConnection(
            (PKSPIN_LOCK)a1,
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
            a4,
            v27,
            a12,
            a13,
            a19,
            a20,
            (__int64)v103);
    if ( (v85 & 1) != 0 )
      *(_DWORD *)(a3 + 376) = v87;
    if ( v57 < 0 )
    {
      if ( (v103[4] & 0x20000000) != 0 && a16 == 1 )
        v65 = 3;
      else
        v65 = 0;
      v88 = v65;
      if ( (v103[3] & 0x100000000LL) != 0 )
      {
        v58 = 2;
        v88 = 2;
      }
      else
      {
        v58 = v65;
      }
    }
    else
    {
      v58 = 1;
    }
    v59 = (v85 & 8) != 0 && (v85 & 6) == 0;
    if ( v58 == 2 )
      return v58;
    if ( v59 )
    {
      if ( v58 && v58 != 3 )
        return v58;
      if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(a3 + 32) & 0x8800) != 0 )
          return v58;
        WfpAleCloseRemoteEndpointConnection(a3);
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 32) & 0x8820) != 0x20 )
          return v58;
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
        AleRequestTcpConnectionAbort(a2, a10, a7, a11, *(_DWORD *)(a1 + 28), a8);
      }
    }
    else
    {
      v60 = (*(_DWORD *)(a3 + 32) & 0x100000) == 0;
      if ( v58 == 1 )
      {
        v61 = 1;
      }
      else if ( v58 )
      {
        v61 = 3;
      }
      else
      {
        v61 = 2;
      }
      v62 = *(_QWORD *)(v30 + 16);
      v34 = (*(_BYTE *)(a3 + 296) & 1) == 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( v34 )
        return v58;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
      while ( *(_DWORD *)(a3 + 8) )
        ;
      if ( *(_DWORD *)(a3 + 304) == v87 )
      {
        if ( *v31 )
        {
          if ( *v31 == v62 )
          {
            v63 = (_QWORD *)(a3 + 272);
          }
          else
          {
            v81 = *(_QWORD **)(a3 + 280);
            if ( v81 )
            {
              while ( 1 )
              {
                v63 = v81 - 1;
                if ( *(v81 - 1) == v62 )
                  break;
                v81 = (_QWORD *)*v81;
                if ( !v81 )
                  goto LABEL_229;
              }
            }
            else
            {
LABEL_229:
              v63 = 0LL;
            }
          }
          v95 = v63;
          if ( v63 )
          {
            if ( a16 == 1 )
            {
              *((_BYTE *)v63 + 16) = v61;
              if ( v60 == 1 )
                *((_BYTE *)v63 + 17) = v61;
            }
            else
            {
              *((_BYTE *)v63 + 17) = v61;
              if ( a16 == v60 )
                *((_BYTE *)v63 + 16) = v61;
            }
          }
          else if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v95) )
          {
            v82 = v95;
            if ( v95 )
            {
              v95[1] = 0LL;
              v82[2] = 0LL;
              *v82 = v62;
              if ( a16 == 1 )
              {
                *((_BYTE *)v82 + 16) = v61;
                if ( v60 == 1 )
                  *((_BYTE *)v82 + 17) = v61;
              }
              else
              {
                *((_BYTE *)v82 + 17) = v61;
                if ( a16 == v60 )
                  *((_BYTE *)v82 + 16) = v61;
              }
              v83 = v82 + 1;
              *v83 = *(_QWORD *)(a3 + 280);
              *(_QWORD *)(a3 + 280) = v83;
            }
          }
        }
        else
        {
          *v31 = v62;
          if ( a16 == 1 )
          {
            *(_BYTE *)(a3 + 288) = v61;
            if ( v60 == 1 )
              *(_BYTE *)(a3 + 289) = v61;
          }
          else
          {
            *(_BYTE *)(a3 + 289) = v61;
            if ( a16 == v60 )
              *(_BYTE *)(a3 + 288) = v61;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return v88;
  }
  v33 = *(_QWORD *)(v30 + 16);
  v34 = (*(_BYTE *)(a3 + 296) & 1) == 0;
  memset(&v100, 0, sizeof(v100));
  if ( v34 )
  {
LABEL_210:
    a4 = 2;
    if ( v27 != 1 )
      a4 = 4;
    LOBYTE(v85) = a4;
    goto LABEL_97;
  }
  if ( *(_DWORD *)(a3 + 304) != v87
    || *v31 != v33
    || (v27 == 1 ? (v35 = *(_BYTE *)(a3 + 288)) : (v35 = *(_BYTE *)(a3 + 289)), !v35) )
  {
    v35 = a2;
    goto LABEL_185;
  }
  if ( *(_DWORD *)(a3 + 304) != v87 )
  {
LABEL_185:
    v71 = v35;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v100);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    if ( *(_DWORD *)(a3 + 304) == v87 )
    {
      if ( *v31 == v33 )
      {
        if ( a16 == 1 )
          v72 = *(_BYTE *)(a3 + 288);
        else
          v72 = *(_BYTE *)(a3 + 289);
        v35 = v72;
        LOBYTE(a4) = v72 != 0;
        if ( !v72 )
          v35 = v71;
      }
      else
      {
        v73 = *(_QWORD **)(a3 + 280);
        if ( v73 )
        {
          while ( *(v73 - 1) != v33 )
          {
            v73 = (_QWORD *)*v73;
            if ( !v73 )
              goto LABEL_205;
          }
          if ( a16 == 1 )
            v74 = *(_BYTE *)(a3 + 288);
          else
            v74 = *(_BYTE *)(a3 + 289);
          v75 = v74;
          LOBYTE(a4) = v74 != 0;
          if ( !v74 )
            v75 = v35;
          v35 = v75;
        }
      }
    }
LABEL_205:
    KeReleaseInStackQueuedSpinLock(&v100);
    v27 = a16;
    if ( (_BYTE)a4 )
    {
      v32 = (KSPIN_LOCK *)a1;
      v20 = 1;
      goto LABEL_35;
    }
    goto LABEL_210;
  }
LABEL_35:
  if ( v35 != 1 )
  {
    LODWORD(v103[0]) = 4097;
    WfpAleReauthorizeConnection(
      v32,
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
      v27,
      a12,
      a13,
      a19,
      0LL,
      (__int64)v103);
    v20 = 3;
    if ( v35 == 2 )
      return 0;
  }
  return v20;
}
