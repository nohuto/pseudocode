/*
 * XREFs of IpGetAllRouteParameters @ 0x1C0073930
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C0074220 (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C0084258 (IppFindUnicastRoute.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     IppFreeRoute @ 0x1C00D2114 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  int *v2; // r14
  __int64 v3; // rsi
  int v4; // r15d
  int v5; // r15d
  int ThreadObjectCompartmentId; // r14d
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rbx
  int *v11; // r8
  unsigned __int8 v12; // r13
  __int64 v13; // rcx
  char v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdx
  int *v17; // rdx
  int v18; // ecx
  int v19; // ecx
  const NPI_MODULEID *v20; // rax
  char v21; // r15
  int v22; // r14d
  _QWORD **v23; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r9
  volatile signed __int32 *v28; // r15
  KIRQL v29; // al
  unsigned int LockArray_high; // ecx
  unsigned int v31; // r14d
  __int64 v32; // r14
  _QWORD *v33; // r13
  __int64 v34; // r12
  _QWORD *v35; // r14
  _QWORD *v36; // r14
  volatile signed __int32 *v37; // r14
  int v38; // r14d
  volatile signed __int32 *v39; // rbx
  int UnicastRoute; // edi
  const NPI_MODULEID *v42; // rax
  bool v43; // zf
  char v44; // al
  __int64 *v45; // r13
  volatile signed __int32 v46; // r14d
  volatile signed __int32 *v47; // rbx
  unsigned int v48; // r15d
  unsigned int v49; // r10d
  __int64 v50; // r12
  _QWORD **v51; // rcx
  _QWORD *v52; // r8
  volatile signed __int32 v53; // r9d
  int v54; // r14d
  volatile signed __int32 *v55; // r14
  KIRQL v56; // al
  unsigned int v57; // r12d
  __int64 v58; // r15
  volatile signed __int32 *v59; // r15
  _QWORD *InterfaceForThread; // rax
  __int64 v61; // rdx
  __int64 v62; // r9
  void *v63; // rbx
  _DWORD *v64; // rdi
  __int64 v65; // rcx
  __int64 v66; // rdx
  int v67; // [rsp+30h] [rbp-D8h]
  __int64 NewIrql; // [rsp+48h] [rbp-C0h]
  KIRQL NewIrqla; // [rsp+48h] [rbp-C0h]
  KIRQL NewIrqlb; // [rsp+48h] [rbp-C0h]
  __int64 v71; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v72; // [rsp+58h] [rbp-B0h] BYREF
  int v73; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v74; // [rsp+68h] [rbp-A0h] BYREF
  int v75; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v76; // [rsp+70h] [rbp-98h]
  int *v77; // [rsp+78h] [rbp-90h]
  int v78; // [rsp+80h] [rbp-88h] BYREF
  int *v79; // [rsp+88h] [rbp-80h]
  void *Buf1; // [rsp+90h] [rbp-78h]
  _QWORD *v81; // [rsp+98h] [rbp-70h]
  int *v82; // [rsp+A0h] [rbp-68h]
  volatile signed __int32 *v83; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v84[2]; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v90[3]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v91[5]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v92; // [rsp+178h] [rbp+70h] BYREF
  __int128 v93; // [rsp+180h] [rbp+78h]
  __int64 v94; // [rsp+190h] [rbp+88h]
  __int64 v95; // [rsp+198h] [rbp+90h]
  __int64 v96; // [rsp+1A0h] [rbp+98h]
  __int64 v97; // [rsp+1A8h] [rbp+A0h]
  __int64 v98; // [rsp+1B0h] [rbp+A8h]
  __int64 v99; // [rsp+1B8h] [rbp+B0h]
  _BYTE v100[32]; // [rsp+1C0h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  v81 = a1;
  v72 = 0LL;
  v3 = *(_QWORD *)(v1 + 32);
  v77 = v2;
  HIDWORD(NewIrql) = 0;
  v4 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v92 = 0LL;
  v93 = 0uLL;
  v5 = 8 * v4;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v92, (char *)&v92 + 4);
  ThreadObjectCompartmentId = HIDWORD(v92);
  if ( !HIDWORD(v92) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  memset(&v85, 0, sizeof(v85));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v85);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_9;
    }
  }
  v10 = 0LL;
LABEL_9:
  _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
  KeLowerIrql(v7);
  if ( v10 )
  {
    v93 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v11 = v77;
  if ( (char *)v3 == &Ipv4Global )
  {
    v12 = *((_BYTE *)v77 + 8);
    v13 = 6LL;
    v14 = *((_BYTE *)v77 + 16);
    v15 = 10LL;
    v16 = 12LL;
  }
  else
  {
    v12 = *((_BYTE *)v77 + 20);
    v13 = 10LL;
    v14 = *((_BYTE *)v77 + 38);
    v15 = 14LL;
    v16 = 22LL;
  }
  v76 = (__int64)v77 + v16;
  v17 = &v77[v13];
  Buf1 = &v77[v15];
  v82 = &v77[v13];
  v79 = v77 + 1;
  v18 = *((_DWORD *)v81 + 8);
  if ( !v18 )
  {
    if ( !v14 || v12 == v5 )
    {
      LOBYTE(v11) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v3, &v92, v11, v17);
      v63 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v38 = (int)v77;
        v64 = (_DWORD *)*InterfaceForThread;
        if ( *v77 && *v77 != *v64 )
        {
          IppDereferenceInterface(InterfaceForThread);
        }
        else
        {
          LOBYTE(v62) = v14;
          LOBYTE(v61) = v12;
          (*(void (__fastcall **)(int *, __int64, __int64, __int64, _BYTE *, __int64 *))(v3 + 168))(
            v77 + 1,
            v61,
            v76,
            v62,
            v100,
            &v71);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v100,
                           (unsigned __int16)v71,
                           (_DWORD)v64,
                           (_DWORD)v63,
                           (__int64)Buf1,
                           (__int64)&v72);
          IppDereferenceInterface(v63);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          if ( v72 )
          {
LABEL_53:
            v39 = v72;
            UnicastRoute = IppFillUnicastRouteData(
                             v3,
                             (int)v72,
                             1,
                             v38 & (unsigned int)-(*((_DWORD *)v81 + 8) != 0),
                             (void *)v81[5],
                             v81[7],
                             v81[9]);
            v83 = v39;
            if ( _InterlockedExchangeAdd(v39 + 8, 0xFFFFFFFF) == 1 )
              IppFreeRoute(&v83);
            return (unsigned int)UnicastRoute;
          }
        }
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  v19 = v18 - 1;
  if ( !v19 )
    goto LABEL_60;
  if ( v19 != 1 || v14 && v12 != v5 )
    return 3221225485LL;
  v20 = *(const NPI_MODULEID **)(v3 + 32);
  if ( v20 == &NPI_MS_IPV4_MODULEID || (v21 = 1, v20 == &NPI_MS_IPV6_MODULEID) )
    v21 = 0;
  v22 = *v77;
  HIDWORD(NewIrql) = *v77;
  if ( !*v77 )
    v22 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  NewIrqla = KfRaiseIrql(2u);
  memset(&v86, 0, sizeof(v86));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v86);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  v23 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v22 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  for ( j = *v23; j != v23; j = (_QWORD *)*j )
  {
    v25 = (volatile signed __int32 *)(j - 6);
    if ( *((_DWORD *)j - 12) == v22 )
    {
      _InterlockedIncrement(v25 + 8);
      goto LABEL_29;
    }
  }
  v25 = 0LL;
LABEL_29:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(NewIrqla);
  if ( !v25 )
    goto LABEL_60;
  if ( v21 )
    goto LABEL_32;
  v26 = HIDWORD(v92);
  v94 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  if ( HIDWORD(v92) == *v25 )
    goto LABEL_32;
  if ( (_DWORD)v92 == -1 )
  {
    v65 = v93 - *(_QWORD *)(v25 + 1);
    if ( (_QWORD)v93 == *(_QWORD *)(v25 + 1) )
      v65 = *((_QWORD *)&v93 + 1) - *(_QWORD *)(v25 + 3);
    if ( !v65 || HIDWORD(v92) == 1 )
    {
LABEL_32:
      LOBYTE(v27) = v14;
      LOBYTE(v26) = v12;
      (*(void (__fastcall **)(int *, __int64, __int64, __int64, _BYTE *, __int64 *))(v3 + 168))(
        v79,
        v26,
        v76,
        v27,
        v100,
        &v71);
      v28 = v25 + 48;
      v73 = (unsigned __int16)v71;
      v74 = 2;
      memset(v90, 0, sizeof(v90));
      v29 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v31 = *((_DWORD *)v25 + 50);
      LOBYTE(NewIrql) = v29;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v79 = (int *)LockArray_high;
      v32 = ((LockArray_high & v31) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v25 + v32 + 192));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v25 + 24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v28 + v32));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25 + 24, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v28 + v32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v25 + 64), v100, (unsigned __int16)v73, v90, v84) )
        goto LABEL_44;
      v33 = (_QWORD *)v84[0];
      v34 = *((_QWORD *)v25 + 5);
      v35 = (_QWORD *)v84[0];
      while ( v82 && *(_QWORD *)v82 != *(_QWORD *)(v35[6] + 16LL)
           || Buf1 && memcmp(Buf1, v35 + 20, *(unsigned __int16 *)(*(_QWORD *)(v34 + 16) + 6LL)) )
      {
        v35 = (_QWORD *)(v35[1] - 8LL);
        if ( v35 == v33 )
        {
          v35 = 0LL;
          break;
        }
      }
      if ( !v35 || (v36 = (_QWORD *)v35[1], v36 == v33 + 1) )
      {
LABEL_44:
        LOWORD(v67) = 0;
        PtEnumOverTable(*((_QWORD *)v25 + 64), v100, &v73, 0LL, 0LL, v67, &v74, v84, (_BYTE)NewIrql);
        if ( v74 < 2 )
        {
          v37 = 0LL;
          goto LABEL_47;
        }
        v37 = (volatile signed __int32 *)v84[1];
      }
      else
      {
        v37 = (volatile signed __int32 *)(v36 - 1);
      }
      _InterlockedIncrement(v37 + 8);
LABEL_47:
      _InterlockedDecrement(&v28[16 * ((unsigned int)v79 & v25[50]) + 16]);
      KeLowerIrql(NewIrql);
      v72 = v37;
    }
  }
  if ( *((int *)v25 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v25 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
  if ( v72 )
  {
LABEL_52:
    v38 = (int)v77;
    goto LABEL_53;
  }
LABEL_60:
  v42 = *(const NPI_MODULEID **)(v3 + 32);
  if ( v42 == &NPI_MS_IPV4_MODULEID || (v43 = v42 == &NPI_MS_IPV6_MODULEID, v44 = 1, v43) )
    v44 = 0;
  v45 = &v92;
  if ( v44 )
    v45 = 0LL;
  v46 = HIDWORD(NewIrql);
  while ( 1 )
  {
    v47 = 0LL;
    if ( v45 )
    {
      if ( *(_DWORD *)v45 != -1 && *((_DWORD *)v45 + 1) == v46 )
        return 2147483674LL;
    }
    NewIrqlb = KfRaiseIrql(2u);
    memset(&v88, 0, sizeof(v88));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v88);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
    }
    v48 = *(_DWORD *)(v3 + 17724);
    v49 = 0;
    if ( v48 )
    {
      v50 = *(_QWORD *)(v3 + 17728);
      while ( 1 )
      {
        v51 = (_QWORD **)(v50 + 16LL * v49);
        v52 = *v51;
        while ( v52 != v51 )
        {
          v53 = *((_DWORD *)v52 - 12);
          if ( v53 <= v46 )
            goto LABEL_97;
          if ( v45 )
          {
            v97 = 0LL;
            v98 = 0LL;
            v99 = 0LL;
            v54 = *((_DWORD *)v45 + 1);
            if ( v54 != v53 )
            {
              if ( *(_DWORD *)v45 != -1 )
                goto LABEL_97;
              v66 = v45[1] - *(_QWORD *)((char *)v52 - 44);
              if ( !v66 )
                v66 = v45[2] - *(_QWORD *)((char *)v52 - 36);
              if ( v66 && v54 != 1 )
                goto LABEL_97;
            }
            v46 = HIDWORD(NewIrql);
          }
          if ( !v47 || v53 < *v47 )
          {
            v47 = (volatile signed __int32 *)(v52 - 6);
            if ( v53 == v46 + 1 )
              goto LABEL_83;
          }
LABEL_97:
          v52 = (_QWORD *)*v52;
          v46 = HIDWORD(NewIrql);
        }
        v46 = HIDWORD(NewIrql);
        if ( ++v49 >= v48 )
        {
LABEL_83:
          if ( v47 )
            _InterlockedIncrement(v47 + 8);
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeLowerIrql(NewIrqlb);
    if ( !v47 )
      return 2147483674LL;
    v78 = 0;
    memset(&v91[2], 0, 24);
    v55 = v47 + 48;
    v75 = 2;
    v56 = KfRaiseIrql(2u);
    v57 = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(NewIrql) = v56;
    v58 = ((v57 & v47[50]) + 1LL) << 6;
    memset(&v89, 0, sizeof(v89));
    _InterlockedIncrement((volatile signed __int32 *)((char *)v47 + v58 + 192));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v47 + 24) )
    {
      _InterlockedDecrement((volatile signed __int32 *)((char *)v55 + v58));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47 + 24, &v89);
      _InterlockedIncrement((volatile signed __int32 *)((char *)v55 + v58));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
    }
    v59 = 0LL;
    LOWORD(v67) = 0;
    PtEnumOverTable(*((_QWORD *)v47 + 64), 0LL, &v78, 0LL, 0LL, v67, &v75, v91, NewIrql);
    if ( v75 )
    {
      v59 = (volatile signed __int32 *)v91[0];
      _InterlockedIncrement((volatile signed __int32 *)(v91[0] + 32LL));
    }
    _InterlockedDecrement(&v55[16 * (v57 & v47[50]) + 16]);
    KeLowerIrql(NewIrql);
    v46 = *v47;
    v72 = v59;
    HIDWORD(NewIrql) = v46;
    if ( *((int *)v47 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v47 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v47 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v47);
    if ( v59 )
      goto LABEL_52;
  }
}
