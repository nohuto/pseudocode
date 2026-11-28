/*
 * XREFs of IpGetAllRouteParameters @ 0x1C002B470
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C002BD70 (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C0089CB4 (IppFindUnicastRoute.c)
 *     IppFindInterfaceForThread @ 0x1C00915C8 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppFreeRoute @ 0x1C01577D8 (IppFreeRoute.c)
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // r14
  __int64 v3; // rsi
  int v4; // r15d
  int v5; // r15d
  int ThreadObjectCompartmentId; // r14d
  KIRQL v7; // r12
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rdi
  __int64 v11; // r8
  unsigned __int8 v12; // r13
  __int64 v13; // rcx
  char v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // ecx
  const NPI_MODULEID *v20; // rax
  char v21; // r15
  int v22; // r14d
  _QWORD **v23; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v25; // rdi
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
  _OWORD *v45; // r13
  volatile signed __int32 v46; // r14d
  volatile signed __int32 *v47; // rdi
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
  __int64 NewIrql; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v70; // [rsp+58h] [rbp-B0h] BYREF
  int v71; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v72; // [rsp+68h] [rbp-A0h] BYREF
  int v73; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v74; // [rsp+70h] [rbp-98h]
  __int64 v75; // [rsp+78h] [rbp-90h]
  int v76; // [rsp+80h] [rbp-88h] BYREF
  __int64 v77; // [rsp+88h] [rbp-80h]
  void *Buf1; // [rsp+90h] [rbp-78h]
  _QWORD *v79; // [rsp+98h] [rbp-70h]
  __int128 v80; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v81; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v82; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v83; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+130h] [rbp+28h] BYREF
  __int128 v89; // [rsp+148h] [rbp+40h] BYREF
  __int64 v90; // [rsp+158h] [rbp+50h]
  __int128 v91; // [rsp+160h] [rbp+58h]
  __int64 v92; // [rsp+170h] [rbp+68h]
  _OWORD v93[4]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v94; // [rsp+1B8h] [rbp+B0h]
  _BYTE v95[32]; // [rsp+1C0h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = a1[2];
  v79 = a1;
  v70 = 0LL;
  v3 = *(_QWORD *)(v1 + 32);
  v75 = v2;
  LODWORD(v69) = 0;
  v4 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  WORD2(NewIrql) = 0;
  memset(v93, 0, 24);
  v5 = 8 * v4;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v93, (char *)v93 + 4);
  ThreadObjectCompartmentId = DWORD1(v93[0]);
  if ( !DWORD1(v93[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  memset(&v84, 0, sizeof(v84));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v84);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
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
    *(_OWORD *)((char *)v93 + 8) = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v11 = v75;
  if ( (char *)v3 == &Ipv4Global )
  {
    v12 = *(_BYTE *)(v75 + 8);
    v13 = 24LL;
    v14 = *(_BYTE *)(v75 + 16);
    v15 = 40LL;
    v16 = 12LL;
  }
  else
  {
    v12 = *(_BYTE *)(v75 + 20);
    v13 = 40LL;
    v14 = *(_BYTE *)(v75 + 38);
    v15 = 56LL;
    v16 = 22LL;
  }
  v74 = v75 + v16;
  v17 = v75 + v13;
  Buf1 = (void *)(v75 + v15);
  v81 = (_QWORD *)(v75 + v13);
  v77 = v75 + 4;
  v18 = *((_DWORD *)v79 + 8);
  if ( !v18 )
  {
    if ( !v14 || v12 == v5 )
    {
      LOBYTE(v11) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v3, v93, v11, v17);
      v63 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v38 = v75;
        v64 = (_DWORD *)*InterfaceForThread;
        if ( *(_DWORD *)v75 && *(_DWORD *)v75 != *v64 )
        {
          IppDereferenceInterface(InterfaceForThread);
        }
        else
        {
          LOBYTE(v62) = v14;
          LOBYTE(v61) = v12;
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _BYTE *, char *))(v3 + 168))(
            v75 + 4,
            v61,
            v74,
            v62,
            v95,
            (char *)&NewIrql + 4);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v95,
                           WORD2(NewIrql),
                           (_DWORD)v64,
                           (_DWORD)v63,
                           (__int64)Buf1,
                           (__int64)&v70);
          IppDereferenceInterface(v63);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          if ( v70 )
          {
LABEL_51:
            v39 = v70;
            UnicastRoute = IppFillUnicastRouteData(
                             v3,
                             (_DWORD)v70,
                             1,
                             v38 & (unsigned int)-(*((_DWORD *)v79 + 8) != 0),
                             v79[5],
                             v79[7],
                             v79[9]);
            v82 = v39;
            if ( _InterlockedExchangeAdd(v39 + 8, 0xFFFFFFFF) == 1 )
              IppFreeRoute(&v82);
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
  LODWORD(v69) = *(_DWORD *)v75;
  v22 = v69;
  if ( !(_DWORD)v69 )
    v22 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  memset(&v85, 0, sizeof(v85));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v85);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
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
  KeLowerIrql(NewIrql);
  if ( !v25 )
    goto LABEL_60;
  if ( v21 )
    goto LABEL_32;
  v26 = DWORD1(v93[0]);
  memset((char *)&v93[1] + 8, 0, 24);
  if ( DWORD1(v93[0]) == *v25 )
    goto LABEL_32;
  if ( LODWORD(v93[0]) == -1 )
  {
    v65 = *((_QWORD *)&v93[0] + 1) - *(_QWORD *)(v25 + 1);
    if ( *((_QWORD *)&v93[0] + 1) == *(_QWORD *)(v25 + 1) )
      v65 = *(_QWORD *)&v93[1] - *(_QWORD *)(v25 + 3);
    if ( !v65 || DWORD1(v93[0]) == 1 )
    {
LABEL_32:
      LOBYTE(v27) = v14;
      LOBYTE(v26) = v12;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _BYTE *, char *))(v3 + 168))(
        v77,
        v26,
        v74,
        v27,
        v95,
        (char *)&NewIrql + 4);
      v28 = v25 + 48;
      v71 = WORD2(NewIrql);
      v72 = 2;
      v90 = 0LL;
      v80 = 0LL;
      v89 = 0LL;
      v29 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v31 = *((_DWORD *)v25 + 50);
      LOBYTE(NewIrql) = v29;
      v77 = LockArray_high;
      v32 = ((LockArray_high & v31) + 1LL) << 6;
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)((char *)v25 + v32 + 192));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v25 + 24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v28 + v32));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25 + 24, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v28 + v32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v25 + 64), v95, (unsigned __int16)v71, &v89, &v80) )
        goto LABEL_42;
      v33 = (_QWORD *)v80;
      v34 = *((_QWORD *)v25 + 5);
      v35 = (_QWORD *)v80;
      while ( v81 && *v81 != *(_QWORD *)(v35[6] + 16LL)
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
LABEL_42:
        LOWORD(v67) = 0;
        PtEnumOverTable(*((_QWORD *)v25 + 64), v95, &v71, 0LL, 0LL, v67, &v72, &v80, NewIrql);
        if ( v72 < 2 )
        {
          v37 = 0LL;
          goto LABEL_45;
        }
        v37 = (volatile signed __int32 *)*((_QWORD *)&v80 + 1);
      }
      else
      {
        v37 = (volatile signed __int32 *)(v36 - 1);
      }
      _InterlockedIncrement(v37 + 8);
LABEL_45:
      _InterlockedDecrement(&v28[16 * ((unsigned int)v77 & v25[50]) + 16]);
      KeLowerIrql(NewIrql);
      v70 = v37;
    }
  }
  if ( *((int *)v25 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v25 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
  if ( v70 )
  {
LABEL_50:
    v38 = v75;
    goto LABEL_51;
  }
LABEL_60:
  v42 = *(const NPI_MODULEID **)(v3 + 32);
  if ( v42 == &NPI_MS_IPV4_MODULEID || (v43 = v42 == &NPI_MS_IPV6_MODULEID, v44 = 1, v43) )
    v44 = 0;
  v45 = v93;
  if ( v44 )
    v45 = 0LL;
  v46 = v69;
  while ( 1 )
  {
    v47 = 0LL;
    if ( v45 )
    {
      if ( *(_DWORD *)v45 != -1 && *((_DWORD *)v45 + 1) == v46 )
        return 2147483674LL;
    }
    LOBYTE(NewIrql) = KfRaiseIrql(2u);
    memset(&v87, 0, sizeof(v87));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v87);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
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
            v93[3] = 0LL;
            v94 = 0LL;
            v54 = *((_DWORD *)v45 + 1);
            if ( v54 != v53 )
            {
              if ( *(_DWORD *)v45 != -1 )
                goto LABEL_97;
              v66 = *((_QWORD *)v45 + 1) - *(_QWORD *)((char *)v52 - 44);
              if ( !v66 )
                v66 = *((_QWORD *)v45 + 2) - *(_QWORD *)((char *)v52 - 36);
              if ( v66 && v54 != 1 )
                goto LABEL_97;
            }
            v46 = v69;
          }
          if ( !v47 || v53 < *v47 )
          {
            v47 = (volatile signed __int32 *)(v52 - 6);
            if ( v53 == v46 + 1 )
              goto LABEL_83;
          }
LABEL_97:
          v52 = (_QWORD *)*v52;
          v46 = v69;
        }
        v46 = v69;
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
    KeLowerIrql(NewIrql);
    if ( !v47 )
      return 2147483674LL;
    v76 = 0;
    v73 = 2;
    v55 = v47 + 48;
    v92 = 0LL;
    v83 = 0LL;
    v91 = 0LL;
    v56 = KfRaiseIrql(2u);
    v57 = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(NewIrql) = v56;
    v58 = ((v57 & v47[50]) + 1LL) << 6;
    memset(&v88, 0, sizeof(v88));
    _InterlockedIncrement((volatile signed __int32 *)((char *)v47 + v58 + 192));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v47 + 24) )
    {
      _InterlockedDecrement((volatile signed __int32 *)((char *)v55 + v58));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47 + 24, &v88);
      _InterlockedIncrement((volatile signed __int32 *)((char *)v55 + v58));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
    }
    v59 = 0LL;
    LOWORD(v67) = 0;
    PtEnumOverTable(*((_QWORD *)v47 + 64), 0LL, &v76, 0LL, 0LL, v67, &v73, &v83, NewIrql);
    if ( v73 )
    {
      v59 = (volatile signed __int32 *)v83;
      _InterlockedIncrement((volatile signed __int32 *)(v83 + 32));
    }
    _InterlockedDecrement(&v55[16 * (v57 & v47[50]) + 16]);
    KeLowerIrql(NewIrql);
    v46 = *v47;
    v70 = v59;
    LODWORD(v69) = v46;
    if ( *((int *)v47 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v47 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v47 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v47);
    if ( v59 )
      goto LABEL_50;
  }
}
