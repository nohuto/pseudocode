/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C000F910
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     TlShimCachedInetActionToAction @ 0x1C000BBA8 (TlShimCachedInetActionToAction.c)
 *     WfpAleReauthorizeConnection @ 0x1C000BBC0 (WfpAleReauthorizeConnection.c)
 *     TlShimCachedActionToInetAction @ 0x1C0010C9C (TlShimCachedActionToInetAction.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpAleModifyFlagsAtomicClear @ 0x1C0097E14 (WfpAleModifyFlagsAtomicClear.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AleEdgeIFsIsProfileCrossingOld @ 0x1C00E3864 (AleEdgeIFsIsProfileCrossingOld.c)
 *     AleEdgeIFsCacheActionOld @ 0x1C00E4148 (AleEdgeIFsCacheActionOld.c)
 *     AleEdgeIFsFlushCacheOld @ 0x1C00E429C (AleEdgeIFsFlushCacheOld.c)
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 *     AleEdgeIFsUpdateOriginalProfileIdOld @ 0x1C00E44D8 (AleEdgeIFsUpdateOriginalProfileIdOld.c)
 *     AlepEdgeIFLookupCachedActionOld @ 0x1C00E4518 (AlepEdgeIFLookupCachedActionOld.c)
 *     WPP_SF_qIDDd @ 0x1C00E453C (WPP_SF_qIDDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     AleRequestTcpConnectionAbort @ 0x1C015CA28 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C01613FC (WfpAleCloseRemoteEndpointConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C01690D4 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     AlepEdgeIFCacheAction @ 0x1C0169164 (AlepEdgeIFCacheAction.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        _DWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        unsigned int **a14,
        int a15,
        unsigned int a16,
        int a17,
        int a18,
        _QWORD *a19,
        __int64 a20)
{
  _DWORD *v20; // r13
  unsigned int v21; // r12d
  __int64 v22; // r15
  unsigned __int16 v23; // bx
  unsigned __int16 v24; // di
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdi
  unsigned int **v28; // rsi
  unsigned int v29; // r14d
  unsigned int *v30; // rcx
  __int64 v31; // rdx
  unsigned int v32; // r10d
  _WORD *v33; // rcx
  int RealNextHopInterface; // eax
  int RealNextHopInterfaceInternal; // ebx
  unsigned int v36; // r15d
  unsigned int v37; // ebx
  int v38; // r12d
  int v39; // edi
  __int64 CompartmentById; // rax
  __int64 v41; // r8
  void *v42; // r14
  _DWORD *InterfaceByIndex; // rsi
  __int64 v44; // rax
  void *v45; // r14
  _DWORD *v46; // rsi
  int v47; // r15d
  int v48; // ecx
  unsigned int v49; // r12d
  int v50; // r13d
  int ThreadObjectCompartmentId; // edi
  KIRQL v52; // si
  _QWORD **v53; // rcx
  _QWORD *v54; // rax
  _QWORD *v55; // rbx
  KIRQL v56; // si
  _QWORD *v57; // rax
  volatile signed __int32 *v58; // rdi
  bool v59; // cc
  int v60; // ebx
  KIRQL v61; // si
  _QWORD **v62; // rcx
  _QWORD *v63; // rax
  _QWORD *v64; // rdi
  KIRQL v65; // si
  _QWORD *v66; // rax
  volatile signed __int32 *v67; // rbx
  unsigned int **v68; // rdi
  char IsProfileCrossingOld; // bl
  unsigned int *v70; // rsi
  __int64 v71; // r8
  unsigned int *v72; // rcx
  __int64 v73; // rax
  int v74; // r9d
  char updated; // al
  _DWORD *v76; // rsi
  int v77; // eax
  unsigned int *v78; // rbx
  char v79; // si
  __int64 v80; // rdx
  int v81; // r14d
  char v82; // al
  char v83; // al
  _QWORD *v84; // rax
  int v86; // r14d
  unsigned __int8 v87; // bl
  _QWORD *v88; // rsi
  unsigned int v89; // eax
  _SLIST_ENTRY *v90; // r14
  unsigned int v91; // r8d
  __int64 v92; // r9
  __int64 v93; // rax
  __int64 v94; // rbx
  unsigned __int16 v95; // bx
  int v96; // eax
  int v97; // esi
  unsigned int v98; // eax
  __int64 v99; // r8
  unsigned int v100; // ecx
  int v101; // esi
  unsigned __int8 v102; // bl
  unsigned int *v103; // r14
  unsigned int v104; // ecx
  unsigned int **v105; // rax
  _QWORD *v106; // rcx
  unsigned int **v107; // rcx
  unsigned int v108; // edx
  _QWORD *v109; // rcx
  int v110; // eax
  _DWORD *v111; // rcx
  bool v112; // zf
  bool v113; // cl
  char v114; // al
  __int64 v115; // r9
  int v116; // [rsp+48h] [rbp-E8h]
  _BYTE v117[4]; // [rsp+B0h] [rbp-80h] BYREF
  unsigned int v118; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v119; // [rsp+B8h] [rbp-78h]
  int v120; // [rsp+BCh] [rbp-74h]
  unsigned int v121; // [rsp+C0h] [rbp-70h]
  char v122[4]; // [rsp+C4h] [rbp-6Ch] BYREF
  unsigned int v123; // [rsp+C8h] [rbp-68h]
  __int64 v124; // [rsp+D0h] [rbp-60h]
  _DWORD *v125; // [rsp+D8h] [rbp-58h]
  int v126; // [rsp+E0h] [rbp-50h]
  PVOID Context; // [rsp+E8h] [rbp-48h] BYREF
  unsigned int v128; // [rsp+F0h] [rbp-40h] BYREF
  int v129; // [rsp+F4h] [rbp-3Ch] BYREF
  unsigned int **v130; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v131; // [rsp+100h] [rbp-30h] BYREF
  _DWORD *v132; // [rsp+108h] [rbp-28h]
  _DWORD v133[7]; // [rsp+110h] [rbp-20h] BYREF
  char v134; // [rsp+12Ch] [rbp-4h]
  int v135; // [rsp+130h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+150h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+168h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+180h] [rbp+50h] BYREF
  _BYTE v140[24]; // [rsp+198h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+1B0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+1C8h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+1E0h] [rbp+B0h] BYREF

  v120 = a4;
  v112 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v20 = (_DWORD *)(a3 + 36);
  v21 = a4;
  v124 = a3;
  v22 = a3;
  v119 = a2;
  v125 = a1;
  v123 = 1;
  v121 = 0;
  v132 = (_DWORD *)(a3 + 36);
  if ( !v112 )
  {
    v21 = a4 | 0x200;
    v120 = a4 | 0x200;
    WfpAleModifyFlagsAtomic(v20, 0x80000LL, 0LL);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v128)
      || (v121 = v128, v128 != *(_DWORD *)(a5 + 48)) )
    {
      v21 |= 1u;
      v120 = v21;
    }
  }
  v23 = 82;
  v24 = 85;
  if ( *(_WORD *)(v22 + 40) != 2 )
  {
    v23 = 86;
    v24 = 89;
  }
  if ( v23 <= v24 )
  {
    while ( 1 )
    {
      KfdGetLayerPreclassifyEpoch(v23, &v129);
      if ( v129 != *(_DWORD *)(v22 + 4LL * ((v23 - 82) % 4) + 384) )
        break;
      if ( ++v23 > v24 )
        goto LABEL_14;
    }
    v21 |= 0x8000u;
    v120 = v21;
  }
LABEL_14:
  v25 = 0LL;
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
  v118 = 0;
  v30 = a14[5];
  if ( v30[5] != 131 )
  {
    if ( v27 || !v26 )
    {
      v29 = *((_DWORD *)a14 + 12);
      v118 = v29;
      goto LABEL_130;
    }
    v47 = *(_DWORD *)(v26 + 272);
    v48 = 0;
    v126 = 0;
    v49 = 0;
    v118 = 0;
    v50 = 0;
    if ( !v47 )
      goto LABEL_124;
    ThreadObjectCompartmentId = **a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v52 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01FD858);
    if ( !KeTestSpinLock(&qword_1C01FD850) )
    {
      _InterlockedDecrement(&dword_1C01FD858);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &LockHandle);
      _InterlockedIncrement(&dword_1C01FD858);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v53 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
    v54 = *v53;
    if ( *v53 == v53 )
    {
LABEL_76:
      v55 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v55 = v54 - 6;
        if ( *((_DWORD *)v54 - 12) == ThreadObjectCompartmentId )
          break;
        v54 = (_QWORD *)*v54;
        if ( v54 == v53 )
          goto LABEL_76;
      }
      _InterlockedIncrement((volatile signed __int32 *)v55 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD858);
    KeLowerIrql(v52);
    if ( v55 )
    {
      v56 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v55 + 38);
      if ( !KeTestSpinLock(v55 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v55 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v55 + 18, &v137);
        _InterlockedIncrement((volatile signed __int32 *)v55 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
      }
      v57 = (_QWORD *)v55[20];
      if ( v57 == v55 + 20 )
      {
LABEL_83:
        v58 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v58 = (volatile signed __int32 *)(v57 - 21);
          if ( *((_DWORD *)v57 - 40) == v47 )
            break;
          v57 = (_QWORD *)*v57;
          if ( v57 == v55 + 20 )
            goto LABEL_83;
        }
        _InterlockedIncrement(v58 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v55 + 38);
      KeLowerIrql(v56);
      if ( *((int *)v55 + 8) <= 0 )
        goto LABEL_120;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v55[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v55);
      if ( v58 )
      {
        v59 = *((_DWORD *)v58 + 36) <= 0;
        v118 = *((_DWORD *)v58 + 12);
        v126 = 1;
        if ( v59 )
          goto LABEL_120;
        if ( _InterlockedExchangeAdd(v58 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v58 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v58);
      }
    }
    v60 = **a14;
    if ( !v60 )
      v60 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v61 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v138);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
    }
    v62 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v60 & (unsigned int)(dword_1C01F7D74 - 1)));
    v63 = *v62;
    if ( *v62 == v62 )
    {
LABEL_98:
      v64 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v64 = v63 - 6;
        if ( *((_DWORD *)v63 - 12) == v60 )
          break;
        v63 = (_QWORD *)*v63;
        if ( v63 == v62 )
          goto LABEL_98;
      }
      _InterlockedIncrement((volatile signed __int32 *)v64 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v61);
    if ( !v64 )
      goto LABEL_113;
    v65 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
    if ( !KeTestSpinLock(v64 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v64 + 18, &v139);
      _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v139);
    }
    v66 = (_QWORD *)v64[20];
    if ( v66 == v64 + 20 )
    {
LABEL_105:
      v67 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v67 = (volatile signed __int32 *)(v66 - 21);
        if ( *((_DWORD *)v66 - 40) == v47 )
          break;
        v66 = (_QWORD *)*v66;
        if ( v66 == v64 + 20 )
          goto LABEL_105;
      }
      _InterlockedIncrement(v67 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
    KeLowerIrql(v65);
    if ( *((int *)v64 + 8) <= 0 )
      goto LABEL_120;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v64 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v64[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v64);
    if ( !v67 )
    {
LABEL_113:
      v48 = v126;
      if ( v126 )
      {
        if ( !v50 )
        {
          v29 = v118;
          goto LABEL_125;
        }
      }
      else if ( v50 )
      {
        v29 = v49;
        v118 = v49;
        goto LABEL_126;
      }
      v29 = v118;
      if ( v118 < v49 )
      {
LABEL_125:
        if ( v48 )
        {
LABEL_128:
          v22 = v124;
          v21 = v120;
          v20 = v132;
          goto LABEL_130;
        }
LABEL_126:
        if ( !v50 )
        {
          v29 = *((_DWORD *)a14 + 12);
          v118 = v29;
        }
        goto LABEL_128;
      }
LABEL_124:
      v29 = v49;
      v118 = v49;
      goto LABEL_125;
    }
    v50 = 1;
    v49 = *((_DWORD *)v67 + 12);
    if ( *((int *)v67 + 36) > 0 )
    {
      if ( _InterlockedExchangeAdd(v67 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v67 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v67);
      goto LABEL_113;
    }
LABEL_120:
    KeBugCheck(0x1Cu);
  }
  if ( !v27 )
  {
    if ( !v26 )
      goto LABEL_130;
    v36 = *(_DWORD *)(v26 + 272);
    v37 = 0;
    v118 = 0;
    v38 = 0;
    v39 = 0;
    if ( !v36 )
      goto LABEL_61;
    CompartmentById = IppFindCompartmentById(&Ipv4Global, **a14, 0LL);
    v42 = (void *)CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = (_DWORD *)IppFindInterfaceByIndex(CompartmentById, v36);
      IppDereferenceCompartment(v42);
      if ( InterfaceByIndex )
      {
        v118 = InterfaceByIndex[12];
        v38 = 1;
        IppDereferenceInterface(InterfaceByIndex);
      }
      v28 = a14;
    }
    v44 = IppFindCompartmentById(&Ipv6Global, **v28, v41);
    v45 = (void *)v44;
    if ( v44 )
    {
      v46 = (_DWORD *)IppFindInterfaceByIndex(v44, v36);
      IppDereferenceCompartment(v45);
      if ( v46 )
      {
        v37 = v46[12];
        v39 = 1;
        IppDereferenceInterface(v46);
      }
      v28 = a14;
    }
    if ( v38 )
    {
      if ( !v39 )
      {
        v29 = v118;
        goto LABEL_62;
      }
    }
    else if ( v39 )
    {
      v29 = v37;
      v118 = v37;
      goto LABEL_63;
    }
    v29 = v118;
    if ( v118 >= v37 )
    {
LABEL_61:
      v29 = v37;
      v118 = v37;
    }
LABEL_62:
    if ( v38 )
    {
LABEL_65:
      v22 = v124;
      v21 = v120;
      goto LABEL_130;
    }
LABEL_63:
    if ( !v39 )
    {
      v29 = *((_DWORD *)v28 + 12);
      v118 = v29;
    }
    goto LABEL_65;
  }
  v31 = a10;
  if ( a10 )
    v25 = *(unsigned int *)(*(_QWORD *)(a10 + 8) + 8LL);
  v32 = v30[6];
  v33 = **(_WORD ***)(a10 + 16);
  if ( v32 - 13 > 1 )
  {
    if ( v32 != 11 )
    {
LABEL_42:
      if ( a14[5][6] == 14 )
      {
        v29 = WfpQueryForSingleProfile(v33, v31, v25);
        v118 = v29;
      }
      goto LABEL_130;
    }
LABEL_27:
    if ( *v33 == in6addr_6to4prefix.u.Word[0] )
      goto LABEL_30;
    goto LABEL_28;
  }
  if ( v32 == 11 )
    goto LABEL_27;
LABEL_28:
  if ( v32 != 13 || !(unsigned __int8)IN6_IS_ADDR_ISATAP(v33, a10, v25) )
    goto LABEL_35;
LABEL_30:
  RealNextHopInterface = WfpQueryRealNextHopInterface(v32, (_DWORD)v33, v25, (unsigned int)&Context, (__int64)v122);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_36;
  }
  if ( RealNextHopInterface )
    goto LABEL_35;
  if ( v122[0] )
  {
    IppDereferenceInterface(Context);
LABEL_35:
    v131 = 0LL;
    RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                     v27,
                                     0,
                                     (unsigned int)&Context,
                                     (unsigned int)&v131,
                                     KeGetCurrentIrql() < 2u);
    goto LABEL_36;
  }
  RealNextHopInterfaceInternal = 0;
LABEL_36:
  v33 = Context;
  if ( Context )
  {
    v29 = *((_DWORD *)Context + 12);
    v118 = v29;
    IppDereferenceInterface(Context);
  }
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    LOBYTE(v25) = 1;
    IppResolveNeighbor(v27, 0LL, v25, 0LL);
  }
  if ( !v29 )
    goto LABEL_42;
LABEL_130:
  v68 = (unsigned int **)(v22 + 272);
  if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
  {
    IsProfileCrossingOld = 0;
    v70 = a14[2];
    if ( (*(_BYTE *)(v22 + 296) & 1) == 0 )
      goto LABEL_132;
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLock(v22, v140);
      v73 = v22 + 280;
      if ( v22 != -280 )
      {
        while ( 1 )
        {
          v72 = *(unsigned int **)(v73 - 8);
          if ( v72 == v70 )
            break;
          v73 = *(_QWORD *)v73;
          if ( !v73 )
            goto LABEL_149;
        }
        v74 = *(_DWORD *)(v73 + 12);
        if ( v74 == v29 )
        {
          IsProfileCrossingOld = 0;
        }
        else
        {
          IsProfileCrossingOld = 1;
          *(_WORD *)(v73 + 8) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, WPP_GLOBAL_Control, v22, v72, v74, v29);
          }
        }
      }
LABEL_149:
      AleReleaseEndpointLock(v72, v140);
      goto LABEL_150;
    }
    v71 = *(unsigned int *)(v22 + 300);
    if ( v29 == (_DWORD)v71 )
    {
LABEL_132:
      IsProfileCrossingOld = 0;
    }
    else
    {
      IsProfileCrossingOld = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v71, v22, 0LL, v71, v29);
      }
    }
LABEL_150:
    if ( (*v20 & 0x8000) == 0 || !v29 )
      goto LABEL_158;
    updated = AleEdgeIFsUpdateOriginalProfileId(v22, v29);
    goto LABEL_156;
  }
  IsProfileCrossingOld = AleEdgeIFsIsProfileCrossingOld(v22 + 272, v29);
  if ( (*v20 & 0x8000) == 0 || !v29 )
    goto LABEL_158;
  updated = AleEdgeIFsUpdateOriginalProfileIdOld();
LABEL_156:
  if ( updated )
    WfpAleModifyFlagsAtomicClear(v20, 0x8000LL);
LABEL_158:
  if ( IsProfileCrossingOld )
  {
    v21 |= 8u;
    v120 = v21;
    if ( gDbgBreakProfile )
    {
      if ( !v29 )
        __debugbreak();
    }
  }
  v76 = v125;
  if ( (*(_DWORD *)(v22 + 32) & 0x100000) == 0 && (v125[9] & 0x800) != 0 )
  {
    v21 |= 0x80u;
    v120 = v21;
    WfpAleModifyFlagsAtomic(v125 + 9, 2048LL, 0LL);
  }
  if ( (*v20 & 0x800000) != 0 )
  {
    v21 |= 0x4000u;
    v120 = v21;
    WfpAleModifyFlagsAtomic(v20, 0x800000LL, 0LL);
  }
  if ( v21 )
  {
    if ( (v21 & 1) != 0 )
    {
      if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
      {
        v88 = 0LL;
        if ( (*(_BYTE *)(v22 + 296) & 1) != 0 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &v142);
          while ( *(_DWORD *)(v22 + 8) )
            ;
          v89 = v121;
          if ( v121 != *(_DWORD *)(v22 + 304) )
          {
            v88 = *(_QWORD **)(v22 + 280);
            *(_QWORD *)(v22 + 280) = 0LL;
            *(_DWORD *)(v22 + 304) = v89;
            *v68 = 0LL;
            *(_WORD *)(v22 + 288) = 0;
            *(_DWORD *)(v22 + 292) = 0;
          }
          KeReleaseInStackQueuedSpinLock(&v142);
          while ( v88 )
          {
            v90 = (_SLIST_ENTRY *)(v88 - 1);
            v88 = (_QWORD *)*v88;
            v91 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
            v92 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
            v93 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
            if ( v91 < *(_DWORD *)gEdgeIFPPLookasideList )
              v93 = v91;
            v94 = *(_QWORD *)(v92 + 8 * v93);
            if ( !*(_BYTE *)(v94 + 112) )
              PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v92 + 8 * v93));
            ++*(_DWORD *)(v94 + 28);
            if ( ExQueryDepthSList((PSLIST_HEADER)v94) < *(_WORD *)(v94 + 16) )
            {
              ExpInterlockedPushEntrySList((PSLIST_HEADER)v94, v90);
            }
            else
            {
              ++*(_DWORD *)(v94 + 32);
              (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v94 + 56))(v90, v94);
            }
          }
        }
      }
      else
      {
        AleEdgeIFsFlushCacheOld(v22 + 272, v22, v121);
      }
    }
    v86 = a16;
LABEL_229:
    v95 = a7;
    v96 = WfpAleReauthorizeConnection(
            (__int64)v125,
            v119,
            v22,
            0,
            a10,
            a7,
            a6,
            a11,
            a8,
            v116,
            a9,
            a17,
            a18,
            (__int64)a14,
            a15,
            v21,
            v86,
            a12,
            a13,
            a19,
            a20,
            (__int64)v133);
    v97 = v120;
    if ( (v120 & 1) != 0 )
      *(_DWORD *)(v22 + 376) = v121;
    if ( v96 < 0 )
    {
      if ( (v135 & 0x20000000) != 0 && v86 == 1 )
        v98 = 3;
      else
        v98 = 0;
      if ( (v134 & 1) != 0 )
        v98 = 2;
      v123 = v98;
    }
    if ( !(unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
    {
      v113 = (v97 & 8) != 0 && (v97 & 6) == 0;
      if ( v123 == 2 )
        return v123;
      if ( v113 )
      {
        if ( v123 && v123 != 3 )
          return v123;
        if ( v125[6] == 6 )
        {
          v110 = v125[8];
          v111 = v125 + 8;
          if ( (v110 & 0x10) == 0 )
          {
            if ( gDropTCPIfInterfaceDisconnected != 1 )
            {
              if ( (v110 & 0x800) != 0 || (v125[8] & 0x8020) != 0x20 || !*((_DWORD *)a14 + 8) )
                return v123;
LABEL_306:
              LOBYTE(v99) = 1;
              WfpAleModifyFlagsAtomic(v111, 2048LL, v99);
              AleRequestTcpConnectionAbort(v119, a10, v95, (_DWORD)a11, *(_DWORD *)(v115 + 28), a8);
              return v123;
            }
            v112 = (v125[8] & 0x800) == 0;
LABEL_304:
            if ( !v112 || (v110 & 0x8020) != 0x20 )
              return v123;
            goto LABEL_306;
          }
        }
LABEL_307:
        if ( (*(_DWORD *)(v22 + 32) & 0x8800) == 0 )
          WfpAleCloseRemoteEndpointConnection(v22);
        return v123;
      }
      v114 = TlShimCachedInetActionToAction(v123);
      AleEdgeIFsCacheActionOld(
        v22 + 272,
        v22,
        (unsigned int)a14[2],
        v86,
        (*(_DWORD *)(v22 + 32) & 0x100000) == 0,
        v114,
        v121);
      return v123;
    }
    if ( gCachePerInterfaceProfileCrossing )
      LOBYTE(v97) = v97 & 8;
    else
      LOBYTE(v97) = (v97 & 0xE) == 8;
    v100 = v123;
    v120 = v97;
    if ( v123 == 2 )
    {
LABEL_277:
      if ( (_BYTE)v97 )
        goto LABEL_278;
      return v123;
    }
    if ( !gCachePerInterfaceProfileCrossing && (_BYTE)v97 )
    {
LABEL_278:
      if ( v100 && v100 != 3 )
        return v123;
      if ( v125[6] == 6 )
      {
        v110 = v125[8];
        v111 = v125 + 8;
        if ( (v110 & 0x10) == 0 )
        {
          v99 = v110 & 0x800;
          if ( gDropTCPIfInterfaceDisconnected != 1 )
          {
            if ( (v110 & 0x800) != 0 || (v125[8] & 0x8020) != 0x20 || !*((_DWORD *)a14 + 8) )
              return v123;
            goto LABEL_306;
          }
          v112 = (_DWORD)v99 == 0;
          goto LABEL_304;
        }
      }
      goto LABEL_307;
    }
    v101 = (*(_DWORD *)(v22 + 32) & 0x100000) == 0;
    v102 = TlShimCachedInetActionToAction(v123);
    v103 = a14[2];
    if ( (*(_BYTE *)(v22 + 296) & 1) == 0 )
    {
LABEL_276:
      LOBYTE(v97) = v120;
      v95 = a7;
      goto LABEL_277;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &v143);
    while ( *(_DWORD *)(v22 + 8) )
      ;
    if ( *(_DWORD *)(v22 + 304) != v121 )
    {
LABEL_275:
      KeReleaseInStackQueuedSpinLock(&v143);
      v100 = v123;
      goto LABEL_276;
    }
    v104 = a16;
    if ( *v68 )
    {
      if ( *v68 == v103 )
      {
        v105 = (unsigned int **)(v22 + 272);
      }
      else
      {
        v106 = *(_QWORD **)(v22 + 280);
        if ( v106 )
        {
          while ( 1 )
          {
            v105 = (unsigned int **)(v106 - 1);
            if ( (unsigned int *)*(v106 - 1) == v103 )
              break;
            v106 = (_QWORD *)*v106;
            if ( !v106 )
              goto LABEL_262;
          }
        }
        else
        {
LABEL_262:
          v105 = 0LL;
        }
        v104 = a16;
      }
      v130 = v105;
      if ( v105 )
      {
        if ( v104 == 1 )
        {
          *((_BYTE *)v105 + 16) = v102;
          if ( v101 == 1 )
            *((_BYTE *)v105 + 17) = v102;
        }
        else
        {
          *((_BYTE *)v105 + 17) = v102;
          if ( v104 == v101 )
            *((_BYTE *)v105 + 16) = v102;
        }
        *((_DWORD *)v105 + 5) = v118;
      }
      else if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v130) )
      {
        v107 = v130;
        if ( v130 )
        {
          v108 = v118;
          v130[1] = 0LL;
          v107[2] = 0LL;
          *v107 = v103;
          AlepEdgeIFCacheAction((_DWORD)v107, a16, v102, a16 == v101, v108);
          *++v109 = *(_QWORD *)(v22 + 280);
          *(_QWORD *)(v22 + 280) = v109;
        }
      }
      goto LABEL_274;
    }
    *v68 = v103;
    if ( a16 == 1 )
    {
      *(_BYTE *)(v22 + 288) = v102;
      if ( v101 == 1 )
      {
        *(_DWORD *)(v22 + 292) = v118;
        *(_BYTE *)(v22 + 289) = v102;
LABEL_274:
        v22 = v124;
        goto LABEL_275;
      }
    }
    else
    {
      *(_BYTE *)(v22 + 289) = v102;
      if ( a16 == v101 )
        *(_BYTE *)(v22 + 288) = v102;
    }
    *(_DWORD *)(v22 + 292) = v118;
    goto LABEL_274;
  }
  v77 = EvaluateCurrentState(&reg_FeatureDescriptors_a);
  v78 = a14[2];
  if ( v77 )
  {
    v79 = 0;
    if ( (*(_BYTE *)(v22 + 296) & 1) == 0 )
    {
LABEL_200:
      v86 = a16;
      v21 = 2;
      if ( a16 != 1 )
        v21 = 4;
      v120 = v21;
      goto LABEL_229;
    }
    if ( *(_DWORD *)(v22 + 304) == v121 && *v68 == v78 )
    {
      v81 = a16;
      if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
      {
        if ( a16 == 1 )
          v82 = *(_BYTE *)(v22 + 288);
        else
          v82 = *(_BYTE *)(v22 + 289);
        if ( v82 )
        {
          v117[0] = v82;
          if ( *(_DWORD *)(v22 + 304) == v121 )
            goto LABEL_197;
        }
      }
      else if ( (unsigned __int8)AlepEdgeIFLookupCachedActionOld(v22 + 272, v80, a16, v117)
             && *(_DWORD *)(v22 + 304) == v121 )
      {
LABEL_197:
        if ( v117[0] != 1 )
        {
          v133[0] = 4097;
          WfpAleReauthorizeConnection(
            (__int64)v125,
            v119,
            v22,
            1,
            a10,
            a7,
            a6,
            a11,
            a8,
            v116,
            a9,
            a17,
            a18,
            (__int64)a14,
            a15,
            0,
            v81,
            a12,
            a13,
            a19,
            0LL,
            (__int64)v133);
        }
        return TlShimCachedActionToInetAction(v117[0]);
      }
    }
    else
    {
      v81 = a16;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &v141);
    while ( *(_DWORD *)(v22 + 8) )
      ;
    if ( *(_DWORD *)(v22 + 304) == v121 )
    {
      if ( *v68 != v78 )
      {
        v84 = *(_QWORD **)(v22 + 280);
        if ( !v84 )
          goto LABEL_196;
        while ( (unsigned int *)*(v84 - 1) != v78 )
        {
          v84 = (_QWORD *)*v84;
          if ( !v84 )
            goto LABEL_196;
        }
      }
      v79 = 0;
      if ( v81 == 1 )
        v83 = *(_BYTE *)(v22 + 288);
      else
        v83 = *(_BYTE *)(v22 + 289);
      if ( v83 )
      {
        v79 = 1;
        v117[0] = v83;
      }
    }
LABEL_196:
    KeReleaseInStackQueuedSpinLock(&v141);
    if ( v79 )
      goto LABEL_197;
    goto LABEL_200;
  }
  v86 = a16;
  if ( !(unsigned __int8)AleEdgeIFsLookupCachedActionOld((int)v22 + 272, v22, (_DWORD)v78, a16, v121, (__int64)v117) )
  {
    v21 = 4;
    if ( a16 == 1 )
      v21 = 2;
    v120 = v21;
    goto LABEL_229;
  }
  v87 = v117[0];
  if ( v117[0] != 1 )
  {
    v133[0] = 4097;
    WfpAleReauthorizeConnection(
      (__int64)v76,
      v119,
      v22,
      1,
      a10,
      a7,
      a6,
      a11,
      a8,
      v116,
      a9,
      a17,
      a18,
      (__int64)a14,
      a15,
      0,
      a16,
      a12,
      a13,
      a19,
      0LL,
      (__int64)v133);
  }
  return TlShimCachedActionToInetAction(v87);
}
