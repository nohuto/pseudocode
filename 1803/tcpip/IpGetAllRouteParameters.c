/*
 * XREFs of IpGetAllRouteParameters @ 0x1C003A640
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C003AD90 (IppFillUnicastRouteData.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppFindUnicastRoute @ 0x1C014E138 (IppFindUnicastRoute.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 *a1)
{
  __int64 v1; // rbx
  int *v2; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int ThreadObjectCompartmentId; // r14d
  KIRQL v8; // r13
  _QWORD **v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r14
  unsigned __int8 v14; // dl
  _QWORD *v15; // r15
  unsigned __int8 v16; // di
  __int64 v17; // rax
  int v18; // ecx
  const NPI_MODULEID *v19; // rax
  volatile signed __int32 v20; // r14d
  _QWORD **v21; // rcx
  _QWORD *v22; // rdx
  volatile signed __int32 *v23; // r14
  volatile signed __int32 *v24; // rdi
  __int64 v25; // rcx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rdi
  int v29; // eax
  _QWORD *v30; // rdi
  int v31; // r15d
  volatile signed __int32 *v32; // rdi
  __int64 v33; // rdi
  unsigned int v34; // ebx
  const NPI_MODULEID *v36; // rax
  char v37; // al
  __int64 *v38; // r14
  unsigned int v39; // r9d
  unsigned int v40; // edx
  volatile signed __int32 *v41; // rdi
  __int64 v42; // r10
  _QWORD **v43; // rcx
  _QWORD *v44; // r8
  volatile signed __int32 v45; // r11d
  _QWORD *v46; // rax
  bool v47; // zf
  __int64 v48; // rcx
  volatile signed __int32 v49; // eax
  _DWORD **InterfaceForThread; // rax
  void *v51; // r15
  _DWORD *v52; // rcx
  int v53; // eax
  int UnicastRoute; // edi
  __int64 v55; // rdx
  int v56; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+40h] [rbp-C0h]
  KIRQL v58; // [rsp+40h] [rbp-C0h]
  KIRQL v59; // [rsp+40h] [rbp-C0h]
  __int64 v60; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v61; // [rsp+48h] [rbp-B8h]
  __int64 i; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v63; // [rsp+48h] [rbp-B8h]
  __int64 v64; // [rsp+48h] [rbp-B8h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  _WORD v66[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 v67; // [rsp+54h] [rbp-ACh]
  void *Buf1; // [rsp+58h] [rbp-A8h]
  __int64 LockArray_high; // [rsp+60h] [rbp-A0h]
  int v70[2]; // [rsp+68h] [rbp-98h] BYREF
  int v71; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v72; // [rsp+78h] [rbp-88h] BYREF
  int v73; // [rsp+7Ch] [rbp-84h] BYREF
  int v74; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v75; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v76; // [rsp+90h] [rbp-70h]
  __int64 v77; // [rsp+98h] [rbp-68h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+110h] [rbp+10h] BYREF
  char v84[24]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v85; // [rsp+140h] [rbp+40h] BYREF
  __int128 v86; // [rsp+148h] [rbp+48h]
  _BYTE v87[32]; // [rsp+158h] [rbp+58h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  *(_QWORD *)v70 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v67 = 0;
  LODWORD(LockArray_high) = 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v85 = 0LL;
  v86 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v85, (char *)&v85 + 4);
  ThreadObjectCompartmentId = HIDWORD(v85);
  if ( !HIDWORD(v85) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v5, v6);
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v4 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
  v10 = *v9;
  if ( *v9 == v9 )
  {
LABEL_96:
    v11 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v11 = v10 - 6;
      if ( *((_DWORD *)v10 - 12) == ThreadObjectCompartmentId )
        break;
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
        goto LABEL_96;
    }
    _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
  KeLowerIrql(v8);
  if ( v11 )
  {
    v86 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v13 = (__int64)(v2 + 10);
  Buf1 = v2 + 10;
  if ( (int *)v4 == &Ipv4Global )
  {
    v14 = *((_BYTE *)v2 + 8);
    v15 = v2 + 6;
    v16 = *((_BYTE *)v2 + 16);
    v17 = 12LL;
  }
  else
  {
    v14 = *((_BYTE *)v2 + 20);
    v15 = v2 + 10;
    v16 = *((_BYTE *)v2 + 38);
    v13 = (__int64)(v2 + 14);
    Buf1 = v2 + 14;
    v17 = 22LL;
  }
  v18 = *((_DWORD *)a1 + 8);
  BYTE1(v57) = v16;
  BYTE2(v57) = v14;
  v60 = (__int64)v2 + v17;
  if ( v18 == 2 )
  {
    if ( !v16 || v14 == (_DWORD)LockArray_high )
    {
      v19 = *(const NPI_MODULEID **)(v4 + 32);
      HIBYTE(v57) = v19 != &NPI_MS_IPV4_MODULEID && v19 != &NPI_MS_IPV6_MODULEID;
      v67 = *v2;
      v20 = v67;
      LODWORD(LockArray_high) = v67;
      if ( !v67 )
      {
        v20 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), &NPI_MS_IPV6_MODULEID, v12);
        LODWORD(LockArray_high) = v20;
      }
      v58 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v80);
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
      }
      v21 = (_QWORD **)(*(_QWORD *)(v4 + 17736) + 16LL * (v20 & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
      v22 = *v21;
      if ( *v21 == v21 )
      {
LABEL_113:
        v23 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v23 = (volatile signed __int32 *)(v22 - 6);
          if ( *((_DWORD *)v22 - 12) == (_DWORD)LockArray_high )
            break;
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_113;
        }
        _InterlockedIncrement(v23 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
      KeLowerIrql(v58);
      if ( !v23 )
        goto LABEL_60;
      if ( !HIBYTE(v57) && HIDWORD(v85) != *v23 )
      {
        if ( (_DWORD)v85 != -1 )
          goto LABEL_119;
        v55 = v86 - *(_QWORD *)(v23 + 1);
        if ( (_QWORD)v86 == *(_QWORD *)(v23 + 1) )
          v55 = *((_QWORD *)&v86 + 1) - *(_QWORD *)(v23 + 3);
        if ( v55 && HIDWORD(v85) != 1 )
        {
LABEL_119:
          v31 = 0;
          goto LABEL_43;
        }
      }
      (*(void (__fastcall **)(int *, _QWORD, __int64, _QWORD, _BYTE *, _WORD *))(v4 + 184))(
        v2 + 1,
        BYTE2(v57),
        v60,
        v16,
        v87,
        v66);
      v24 = v23 + 48;
      v71 = v66[0];
      v72 = 2;
      LOBYTE(v57) = KfRaiseIrql(2u);
      v25 = *((unsigned int *)v23 + 50);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v61 = &v23[16 * (v25 & LockArray_high) + 64];
      _InterlockedIncrement(v61);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v23 + 24) )
      {
        _InterlockedDecrement(v61);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23 + 24, &v81);
        _InterlockedIncrement(v61);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
      }
      if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v23 + 64), v87, (unsigned __int16)v71, v84, &v75) )
      {
LABEL_40:
        v31 = 0;
        LOWORD(v56) = 0;
        PtEnumOverTable(*((_QWORD *)v24 + 40), v87, &v71, 0LL, 0LL, v56, &v72, &v75, v57);
        if ( v72 < 2 )
        {
          v32 = 0LL;
        }
        else
        {
          v32 = v76;
          _InterlockedIncrement(v76 + 8);
        }
        goto LABEL_42;
      }
      v26 = v75;
      v27 = *((_QWORD *)v23 + 5);
      v28 = v75;
      for ( i = v27; ; v27 = i )
      {
        if ( v15 )
        {
          if ( *v15 != *(_QWORD *)(v28[6] + 16LL) )
            goto LABEL_52;
          v27 = i;
        }
        if ( !Buf1
          || (v29 = memcmp(Buf1, v28 + 20, *(unsigned __int16 *)(*(_QWORD *)(v27 + 16) + 6LL)), v26 = v75, !v29) )
        {
          if ( !v28 || (v30 = (_QWORD *)v28[1], v30 == v26 + 1) )
          {
LABEL_39:
            v24 = v23 + 48;
            goto LABEL_40;
          }
          v32 = (volatile signed __int32 *)(v30 - 1);
          _InterlockedIncrement(v32 + 8);
          v31 = 0;
LABEL_42:
          _InterlockedDecrement(&v23[16 * ((unsigned int)LockArray_high & v23[50]) + 64]);
          KeLowerIrql(v57);
          *(_QWORD *)v70 = v32;
LABEL_43:
          if ( *((int *)v23 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v23 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v23 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v23);
          v33 = *(_QWORD *)v70;
          if ( *(_QWORD *)v70 )
          {
LABEL_47:
            if ( *((_DWORD *)a1 + 8) )
              v31 = (int)v2;
            v34 = IppFillUnicastRouteData(v4, v33, 1, v31, (void *)a1[5], a1[7], a1[9]);
            v77 = v33;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 32), 0xFFFFFFFF) == 1 )
              IppFreeRoute(&v77);
            return v34;
          }
LABEL_60:
          v36 = *(const NPI_MODULEID **)(v4 + 32);
          v37 = v36 != &NPI_MS_IPV4_MODULEID && v36 != &NPI_MS_IPV6_MODULEID;
          BYTE1(v57) = v37;
          v31 = 0;
          while ( 2 )
          {
            if ( v37 )
            {
              v38 = 0LL;
              goto LABEL_67;
            }
            v38 = &v85;
            if ( (_DWORD)v85 != -1 && HIDWORD(v85) == v67 )
              return 2147483674LL;
LABEL_67:
            v59 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v82);
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
            }
            v39 = *(_DWORD *)(v4 + 17732);
            v40 = 0;
            LODWORD(LockArray_high) = v39;
            v41 = 0LL;
            if ( !v39 )
            {
LABEL_81:
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
              KeLowerIrql(v59);
              if ( v41 )
              {
                v74 = 0;
                v73 = 2;
                LOBYTE(v57) = KfRaiseIrql(2u);
                v48 = *((unsigned int *)v41 + 50);
                Buf1 = (void *)HIDWORD(KeGetPcr()[1].LockArray);
                v63 = &v41[16 * (v48 & (unsigned __int64)Buf1) + 64];
                _InterlockedIncrement(v63);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v41 + 24) )
                {
                  _InterlockedDecrement(v63);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41 + 24, &v83);
                  _InterlockedIncrement(v63);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
                }
                LOWORD(v56) = 0;
                PtEnumOverTable(*((_QWORD *)v41 + 64), 0LL, &v74, 0LL, 0LL, v56, &v73, &v78, v57);
                if ( v73 )
                {
                  v64 = v78;
                  _InterlockedIncrement((volatile signed __int32 *)(v78 + 32));
                }
                else
                {
                  v64 = 0LL;
                }
                _InterlockedDecrement(&v41[16 * ((unsigned int)Buf1 & v41[50]) + 64]);
                KeLowerIrql(v57);
                v49 = *v41;
                *(_QWORD *)v70 = v64;
                v67 = v49;
                if ( *((int *)v41 + 8) <= 0 )
                  KeBugCheck(0x1Cu);
                if ( !_InterlockedDecrement(v41 + 8) )
                  IoQueueWorkItem(
                    *((PIO_WORKITEM *)v41 + 16),
                    IppCleanupCompartmentWorkerRoutine,
                    DelayedWorkQueue,
                    (PVOID)v41);
                v37 = BYTE1(v57);
                if ( v64 )
                {
                  v33 = *(_QWORD *)v70;
                  goto LABEL_47;
                }
                continue;
              }
              return 2147483674LL;
            }
            break;
          }
          v42 = *(_QWORD *)(v4 + 17736);
          while ( 1 )
          {
            v43 = (_QWORD **)(v42 + 16LL * v40);
            v44 = *v43;
            if ( *v43 != v43 )
              break;
LABEL_72:
            if ( ++v40 >= v39 )
            {
LABEL_79:
              if ( v41 )
                _InterlockedIncrement(v41 + 8);
              goto LABEL_81;
            }
          }
          while ( 2 )
          {
            v45 = *((_DWORD *)v44 - 12);
            v46 = v44 - 6;
            if ( v45 > v67 )
            {
              if ( v38
                && (v47 = *((_DWORD *)v38 + 1) == v45, LODWORD(Buf1) = *((_DWORD *)v38 + 1), v39 = LockArray_high, !v47) )
              {
                if ( *(_DWORD *)v38 == -1 )
                {
                  v65 = v38[1] - *(_QWORD *)((char *)v46 + 4);
                  v39 = LockArray_high;
                  if ( v38[1] == *(_QWORD *)((char *)v46 + 4) )
                    v65 = v38[2] - *(_QWORD *)((char *)v44 - 36);
                  if ( !v65 || (_DWORD)Buf1 == 1 )
                  {
                    v46 = v44 - 6;
                    goto LABEL_77;
                  }
                }
              }
              else
              {
LABEL_77:
                if ( !v41 || v45 < *v41 )
                {
                  v41 = (volatile signed __int32 *)v46;
                  if ( v45 == v67 + 1 )
                    goto LABEL_79;
                }
              }
            }
            v44 = (_QWORD *)*v44;
            if ( v44 == v43 )
              goto LABEL_72;
            continue;
          }
        }
LABEL_52:
        v28 = (_QWORD *)(v28[1] - 8LL);
        if ( v28 == v26 )
          goto LABEL_39;
      }
    }
    return 3221225485LL;
  }
  if ( v18 )
  {
    if ( v18 == 1 )
      goto LABEL_60;
    return 3221225485LL;
  }
  if ( v16 && v14 != (_DWORD)LockArray_high )
    return 3221225485LL;
  LOBYTE(v12) = 1;
  InterfaceForThread = (_DWORD **)IppFindInterfaceForThread(v4, &v85, v12, v15);
  v51 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v52 = *InterfaceForThread;
  v53 = *v2;
  Buf1 = v52;
  if ( v53 && v53 != *v52 )
  {
    IppDereferenceInterface(v51);
    return 3221226021LL;
  }
  (*(void (__fastcall **)(int *, _QWORD, __int64, _QWORD, _BYTE *, _WORD *))(v4 + 184))(
    v2 + 1,
    BYTE2(v57),
    v60,
    v16,
    v87,
    v66);
  UnicastRoute = IppFindUnicastRoute((unsigned int)v87, v66[0], (_DWORD)Buf1, (_DWORD)v51, v13, (__int64)v70);
  IppDereferenceInterface(v51);
  if ( UnicastRoute < 0 )
    return (unsigned int)UnicastRoute;
  v33 = *(_QWORD *)v70;
  if ( *(_QWORD *)v70 )
  {
    v31 = 0;
    goto LABEL_47;
  }
  return 3221226021LL;
}
