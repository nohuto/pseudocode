/*
 * XREFs of IpGetAllRouteParameters @ 0x1C00747C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C00750B0 (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C0085248 (IppFindUnicastRoute.c)
 *     IppFindInterfaceForThread @ 0x1C0099804 (IppFindInterfaceForThread.c)
 *     IppFreeRoute @ 0x1C00D4A64 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  int *v2; // r14
  __int64 v3; // rsi
  int v4; // r15d
  int v5; // r15d
  __int64 v6; // rdx
  int ThreadObjectCompartmentId; // r14d
  KIRQL v8; // r12
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  int *v12; // r8
  unsigned __int8 v13; // r13
  __int64 v14; // rcx
  char v15; // r12
  __int64 v16; // rax
  __int64 v17; // rdx
  int *v18; // rdx
  int v19; // ecx
  int v20; // ecx
  const NPI_MODULEID *v21; // rax
  char v22; // r15
  int v23; // r14d
  _QWORD **v24; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r9
  volatile signed __int32 *v29; // r15
  KIRQL v30; // al
  unsigned int LockArray_high; // ecx
  unsigned int v32; // r14d
  __int64 v33; // r14
  _QWORD *v34; // r13
  __int64 v35; // r12
  _QWORD *v36; // r14
  _QWORD *v37; // r14
  volatile signed __int32 *v38; // r14
  int v39; // r14d
  volatile signed __int32 *v40; // rbx
  int UnicastRoute; // edi
  const NPI_MODULEID *v43; // rax
  bool v44; // zf
  char v45; // al
  __int64 *v46; // r13
  volatile signed __int32 v47; // r14d
  volatile signed __int32 *v48; // rbx
  unsigned int v49; // r15d
  unsigned int v50; // r10d
  __int64 v51; // r12
  _QWORD **v52; // rcx
  _QWORD *v53; // r8
  volatile signed __int32 v54; // r9d
  int v55; // r14d
  volatile signed __int32 *v56; // r14
  KIRQL v57; // al
  unsigned int v58; // r12d
  __int64 v59; // r15
  volatile signed __int32 *v60; // r15
  _QWORD *InterfaceForThread; // rax
  __int64 v62; // rdx
  __int64 v63; // r9
  void *v64; // rbx
  _DWORD *v65; // rdi
  __int64 v66; // rcx
  __int64 v67; // rdx
  int v68; // [rsp+30h] [rbp-D8h]
  __int64 NewIrql; // [rsp+48h] [rbp-C0h]
  KIRQL NewIrqla; // [rsp+48h] [rbp-C0h]
  KIRQL NewIrqlb; // [rsp+48h] [rbp-C0h]
  __int64 v72; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v73; // [rsp+58h] [rbp-B0h] BYREF
  int v74; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v75; // [rsp+68h] [rbp-A0h] BYREF
  int v76; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v77; // [rsp+70h] [rbp-98h]
  int *v78; // [rsp+78h] [rbp-90h]
  int v79; // [rsp+80h] [rbp-88h] BYREF
  int *v80; // [rsp+88h] [rbp-80h]
  void *Buf1; // [rsp+90h] [rbp-78h]
  _QWORD *v82; // [rsp+98h] [rbp-70h]
  int *v83; // [rsp+A0h] [rbp-68h]
  volatile signed __int32 *v84; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v85[2]; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v91[3]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v92[5]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v93; // [rsp+178h] [rbp+70h] BYREF
  __int128 v94; // [rsp+180h] [rbp+78h]
  __int64 v95; // [rsp+190h] [rbp+88h]
  __int64 v96; // [rsp+198h] [rbp+90h]
  __int64 v97; // [rsp+1A0h] [rbp+98h]
  __int64 v98; // [rsp+1A8h] [rbp+A0h]
  __int64 v99; // [rsp+1B0h] [rbp+A8h]
  __int64 v100; // [rsp+1B8h] [rbp+B0h]
  _BYTE v101[32]; // [rsp+1C0h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  v82 = a1;
  v73 = 0LL;
  v3 = *(_QWORD *)(v1 + 32);
  v78 = v2;
  HIDWORD(NewIrql) = 0;
  v4 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v93 = 0LL;
  v94 = 0uLL;
  v5 = 8 * v4;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v93, (char *)&v93 + 4);
  ThreadObjectCompartmentId = HIDWORD(v93);
  if ( !HIDWORD(v93) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6);
  v8 = KfRaiseIrql(2u);
  memset(&v86, 0, sizeof(v86));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v86);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_9;
    }
  }
  v11 = 0LL;
LABEL_9:
  _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
  KeLowerIrql(v8);
  if ( v11 )
  {
    v94 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = v78;
  if ( (char *)v3 == &Ipv4Global )
  {
    v13 = *((_BYTE *)v78 + 8);
    v14 = 6LL;
    v15 = *((_BYTE *)v78 + 16);
    v16 = 10LL;
    v17 = 12LL;
  }
  else
  {
    v13 = *((_BYTE *)v78 + 20);
    v14 = 10LL;
    v15 = *((_BYTE *)v78 + 38);
    v16 = 14LL;
    v17 = 22LL;
  }
  v77 = (__int64)v78 + v17;
  v18 = &v78[v14];
  Buf1 = &v78[v16];
  v83 = &v78[v14];
  v80 = v78 + 1;
  v19 = *((_DWORD *)v82 + 8);
  if ( !v19 )
  {
    if ( !v15 || v13 == v5 )
    {
      LOBYTE(v12) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v3, &v93, v12, v18);
      v64 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v39 = (int)v78;
        v65 = (_DWORD *)*InterfaceForThread;
        if ( *v78 && *v78 != *v65 )
        {
          IppDereferenceInterface(InterfaceForThread);
        }
        else
        {
          LOBYTE(v63) = v15;
          LOBYTE(v62) = v13;
          (*(void (__fastcall **)(int *, __int64, __int64, __int64, _BYTE *, __int64 *))(v3 + 168))(
            v78 + 1,
            v62,
            v77,
            v63,
            v101,
            &v72);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v101,
                           (unsigned __int16)v72,
                           (_DWORD)v65,
                           (_DWORD)v64,
                           (__int64)Buf1,
                           (__int64)&v73);
          IppDereferenceInterface(v64);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          if ( v73 )
          {
LABEL_53:
            v40 = v73;
            UnicastRoute = IppFillUnicastRouteData(
                             v3,
                             (int)v73,
                             1,
                             v39 & (unsigned int)-(*((_DWORD *)v82 + 8) != 0),
                             (void *)v82[5],
                             v82[7],
                             v82[9]);
            v84 = v40;
            if ( _InterlockedExchangeAdd(v40 + 8, 0xFFFFFFFF) == 1 )
              IppFreeRoute(&v84);
            return (unsigned int)UnicastRoute;
          }
        }
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  v20 = v19 - 1;
  if ( !v20 )
    goto LABEL_60;
  if ( v20 != 1 || v15 && v13 != v5 )
    return 3221225485LL;
  v21 = *(const NPI_MODULEID **)(v3 + 32);
  if ( v21 == &NPI_MS_IPV4_MODULEID || (v22 = 1, v21 == &NPI_MS_IPV6_MODULEID) )
    v22 = 0;
  v23 = *v78;
  HIDWORD(NewIrql) = *v78;
  if ( !*v78 )
    v23 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), &NPI_MS_IPV6_MODULEID);
  NewIrqla = KfRaiseIrql(2u);
  memset(&v87, 0, sizeof(v87));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v87);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  v24 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v23 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  for ( j = *v24; j != v24; j = (_QWORD *)*j )
  {
    v26 = (volatile signed __int32 *)(j - 6);
    if ( *((_DWORD *)j - 12) == v23 )
    {
      _InterlockedIncrement(v26 + 8);
      goto LABEL_29;
    }
  }
  v26 = 0LL;
LABEL_29:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(NewIrqla);
  if ( !v26 )
    goto LABEL_60;
  if ( v22 )
    goto LABEL_32;
  v27 = HIDWORD(v93);
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  if ( HIDWORD(v93) == *v26 )
    goto LABEL_32;
  if ( (_DWORD)v93 == -1 )
  {
    v66 = v94 - *(_QWORD *)(v26 + 1);
    if ( (_QWORD)v94 == *(_QWORD *)(v26 + 1) )
      v66 = *((_QWORD *)&v94 + 1) - *(_QWORD *)(v26 + 3);
    if ( !v66 || HIDWORD(v93) == 1 )
    {
LABEL_32:
      LOBYTE(v28) = v15;
      LOBYTE(v27) = v13;
      (*(void (__fastcall **)(int *, __int64, __int64, __int64, _BYTE *, __int64 *))(v3 + 168))(
        v80,
        v27,
        v77,
        v28,
        v101,
        &v72);
      v29 = v26 + 48;
      v74 = (unsigned __int16)v72;
      v75 = 2;
      memset(v91, 0, sizeof(v91));
      v30 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v32 = *((_DWORD *)v26 + 50);
      LOBYTE(NewIrql) = v30;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v80 = (int *)LockArray_high;
      v33 = ((LockArray_high & v32) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v26 + v33 + 192));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v26 + 24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v29 + v33));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26 + 24, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v29 + v33));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v26 + 64), v101, (unsigned __int16)v74, v91, v85) )
        goto LABEL_44;
      v34 = (_QWORD *)v85[0];
      v35 = *((_QWORD *)v26 + 5);
      v36 = (_QWORD *)v85[0];
      while ( v83 && *(_QWORD *)v83 != *(_QWORD *)(v36[6] + 16LL)
           || Buf1 && memcmp(Buf1, v36 + 20, *(unsigned __int16 *)(*(_QWORD *)(v35 + 16) + 6LL)) )
      {
        v36 = (_QWORD *)(v36[1] - 8LL);
        if ( v36 == v34 )
        {
          v36 = 0LL;
          break;
        }
      }
      if ( !v36 || (v37 = (_QWORD *)v36[1], v37 == v34 + 1) )
      {
LABEL_44:
        LOWORD(v68) = 0;
        PtEnumOverTable(*((_QWORD *)v26 + 64), v101, &v74, 0LL, 0LL, v68, &v75, v85, (_BYTE)NewIrql);
        if ( v75 < 2 )
        {
          v38 = 0LL;
          goto LABEL_47;
        }
        v38 = (volatile signed __int32 *)v85[1];
      }
      else
      {
        v38 = (volatile signed __int32 *)(v37 - 1);
      }
      _InterlockedIncrement(v38 + 8);
LABEL_47:
      _InterlockedDecrement(&v29[16 * ((unsigned int)v80 & v26[50]) + 16]);
      KeLowerIrql(NewIrql);
      v73 = v38;
    }
  }
  if ( *((int *)v26 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v26 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v26 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v26);
  if ( v73 )
  {
LABEL_52:
    v39 = (int)v78;
    goto LABEL_53;
  }
LABEL_60:
  v43 = *(const NPI_MODULEID **)(v3 + 32);
  if ( v43 == &NPI_MS_IPV4_MODULEID || (v44 = v43 == &NPI_MS_IPV6_MODULEID, v45 = 1, v44) )
    v45 = 0;
  v46 = &v93;
  if ( v45 )
    v46 = 0LL;
  v47 = HIDWORD(NewIrql);
  while ( 1 )
  {
    v48 = 0LL;
    if ( v46 )
    {
      if ( *(_DWORD *)v46 != -1 && *((_DWORD *)v46 + 1) == v47 )
        return 2147483674LL;
    }
    NewIrqlb = KfRaiseIrql(2u);
    memset(&v89, 0, sizeof(v89));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v89);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
    }
    v49 = *(_DWORD *)(v3 + 17724);
    v50 = 0;
    if ( v49 )
    {
      v51 = *(_QWORD *)(v3 + 17728);
      while ( 1 )
      {
        v52 = (_QWORD **)(v51 + 16LL * v50);
        v53 = *v52;
        while ( v53 != v52 )
        {
          v54 = *((_DWORD *)v53 - 12);
          if ( v54 <= v47 )
            goto LABEL_97;
          if ( v46 )
          {
            v98 = 0LL;
            v99 = 0LL;
            v100 = 0LL;
            v55 = *((_DWORD *)v46 + 1);
            if ( v55 != v54 )
            {
              if ( *(_DWORD *)v46 != -1 )
                goto LABEL_97;
              v67 = v46[1] - *(_QWORD *)((char *)v53 - 44);
              if ( !v67 )
                v67 = v46[2] - *(_QWORD *)((char *)v53 - 36);
              if ( v67 && v55 != 1 )
                goto LABEL_97;
            }
            v47 = HIDWORD(NewIrql);
          }
          if ( !v48 || v54 < *v48 )
          {
            v48 = (volatile signed __int32 *)(v53 - 6);
            if ( v54 == v47 + 1 )
              goto LABEL_83;
          }
LABEL_97:
          v53 = (_QWORD *)*v53;
          v47 = HIDWORD(NewIrql);
        }
        v47 = HIDWORD(NewIrql);
        if ( ++v50 >= v49 )
        {
LABEL_83:
          if ( v48 )
            _InterlockedIncrement(v48 + 8);
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeLowerIrql(NewIrqlb);
    if ( !v48 )
      return 2147483674LL;
    v79 = 0;
    memset(&v92[2], 0, 24);
    v56 = v48 + 48;
    v76 = 2;
    v57 = KfRaiseIrql(2u);
    v58 = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(NewIrql) = v57;
    v59 = ((v58 & v48[50]) + 1LL) << 6;
    memset(&v90, 0, sizeof(v90));
    _InterlockedIncrement((volatile signed __int32 *)((char *)v48 + v59 + 192));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v48 + 24) )
    {
      _InterlockedDecrement((volatile signed __int32 *)((char *)v56 + v59));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v48 + 24, &v90);
      _InterlockedIncrement((volatile signed __int32 *)((char *)v56 + v59));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
    }
    v60 = 0LL;
    LOWORD(v68) = 0;
    PtEnumOverTable(*((_QWORD *)v48 + 64), 0LL, &v79, 0LL, 0LL, v68, &v76, v92, NewIrql);
    if ( v76 )
    {
      v60 = (volatile signed __int32 *)v92[0];
      _InterlockedIncrement((volatile signed __int32 *)(v92[0] + 32LL));
    }
    _InterlockedDecrement(&v56[16 * (v58 & v48[50]) + 16]);
    KeLowerIrql(NewIrql);
    v47 = *v48;
    v73 = v60;
    HIDWORD(NewIrql) = v47;
    if ( *((int *)v48 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v48 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v48 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v48);
    if ( v60 )
      goto LABEL_52;
  }
}
