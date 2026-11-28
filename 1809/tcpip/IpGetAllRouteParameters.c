/*
 * XREFs of IpGetAllRouteParameters @ 0x1C007C920
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C007D330 (IppFillUnicastRouteData.c)
 *     IppFindUnicastRoute @ 0x1C009EE48 (IppFindUnicastRoute.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  volatile signed __int32 v2; // esi
  __int64 v3; // r13
  int v4; // r14d
  unsigned int v5; // r14d
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // r15
  _QWORD **v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int *v11; // r8
  unsigned __int8 v12; // r13
  __int64 v13; // rcx
  unsigned __int8 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // r12
  int v18; // ecx
  int v19; // ecx
  const NPI_MODULEID *v20; // rax
  bool v21; // r14
  __int64 v22; // rbx
  _QWORD **v23; // rcx
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rdi
  KIRQL v26; // al
  volatile signed __int32 *v27; // rbx
  _QWORD *v28; // r14
  __int64 v29; // r15
  _QWORD *v30; // rbx
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r12
  const NPI_MODULEID *v34; // rax
  bool v35; // al
  _QWORD *v36; // rbx
  __int64 *v37; // rbx
  int v38; // r13d
  volatile signed __int32 *v39; // rdi
  unsigned int v40; // r14d
  unsigned int v41; // r11d
  _QWORD **v42; // r10
  _QWORD *v43; // r8
  volatile signed __int32 v44; // eax
  int v45; // r9d
  KIRQL v46; // r12
  int v47; // r15d
  volatile signed __int32 *v48; // r14
  __int64 v49; // r14
  _QWORD *InterfaceForThread; // rax
  void *v52; // rbx
  _DWORD *v53; // rdi
  int UnicastRoute; // edi
  int v55; // [rsp+28h] [rbp-D8h]
  int v56; // [rsp+40h] [rbp-C0h]
  KIRQL v57; // [rsp+40h] [rbp-C0h]
  _WORD v58[2]; // [rsp+44h] [rbp-BCh] BYREF
  int v59[2]; // [rsp+48h] [rbp-B8h]
  __int64 LockArray_high; // [rsp+50h] [rbp-B0h]
  int v61[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v62; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v63; // [rsp+68h] [rbp-98h] BYREF
  int v64; // [rsp+6Ch] [rbp-94h] BYREF
  int v65[2]; // [rsp+70h] [rbp-90h]
  int v66; // [rsp+78h] [rbp-88h] BYREF
  void *Buf1; // [rsp+80h] [rbp-80h]
  _QWORD *v68; // [rsp+88h] [rbp-78h]
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v70[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+118h] [rbp+18h] BYREF
  char v77[24]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v78; // [rsp+148h] [rbp+48h] BYREF
  __int128 v79; // [rsp+150h] [rbp+50h]
  _BYTE v80[32]; // [rsp+160h] [rbp+60h] BYREF

  v1 = *a1;
  v68 = a1;
  *(_QWORD *)v61 = 0LL;
  v2 = 0;
  v3 = *(_QWORD *)(v1 + 32);
  *(_QWORD *)v59 = v3;
  v4 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  *(_QWORD *)v65 = a1[2];
  v78 = 0LL;
  v79 = 0uLL;
  v5 = 8 * v4;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v78, (char *)&v78 + 4);
  ThreadObjectCompartmentId = HIDWORD(v78);
  if ( !HIDWORD(v78) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19840)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19840), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19848));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v3 + 19832)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19828) - 1)));
  v9 = *v8;
  if ( *v8 == v8 )
  {
LABEL_8:
    v10 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v10 = v9 - 6;
      if ( *((_DWORD *)v9 - 12) == ThreadObjectCompartmentId )
        break;
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
        goto LABEL_8;
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19848));
  KeLowerIrql(v7);
  if ( v10 )
  {
    v79 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      goto LABEL_101;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v11 = *(unsigned int **)v65;
  if ( (char *)v3 == &Ipv4Global )
  {
    v12 = *(_BYTE *)(*(_QWORD *)v65 + 8LL);
    v13 = 24LL;
    v14 = *(_BYTE *)(*(_QWORD *)v65 + 16LL);
    v15 = 40LL;
    v16 = 12LL;
  }
  else
  {
    v12 = *(_BYTE *)(*(_QWORD *)v65 + 20LL);
    v13 = 40LL;
    v14 = *(_BYTE *)(*(_QWORD *)v65 + 38LL);
    v15 = 56LL;
    v16 = 22LL;
  }
  v17 = (_QWORD *)(*(_QWORD *)v65 + v13);
  LockArray_high = *(_QWORD *)v65 + v16;
  Buf1 = (void *)(*(_QWORD *)v65 + v15);
  v18 = *((_DWORD *)v68 + 8);
  if ( !v18 )
  {
    if ( (!v14 || v12 == v5) && v12 <= v5 && v14 <= v5 )
    {
      LOBYTE(v11) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(*(_QWORD *)v59, &v78, v11, v17);
      v52 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v53 = (_DWORD *)*InterfaceForThread;
        if ( !**(_DWORD **)v65 || **(_DWORD **)v65 == *v53 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _BYTE *, _WORD *))(*(_QWORD *)v59 + 176LL))(
            *(_QWORD *)v65 + 4LL,
            v12,
            LockArray_high,
            v14,
            v80,
            v58);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v80,
                           v58[0],
                           (_DWORD)v53,
                           (_DWORD)v52,
                           (__int64)Buf1,
                           (__int64)v61);
          IppDereferenceInterface(v52);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          v32 = *(_QWORD *)v61;
          if ( *(_QWORD *)v61 )
          {
LABEL_114:
            v38 = 0;
LABEL_115:
            if ( *((_DWORD *)v68 + 8) )
              v38 = v65[0];
            UnicastRoute = IppFillUnicastRouteData(v59[0], v32, 1, v38, (void *)v68[5], v68[7], v68[9]);
            v69 = v32;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 32), 0xFFFFFFFF) == 1 )
              IppFreeRoute(&v69);
            return (unsigned int)UnicastRoute;
          }
        }
        else
        {
          IppDereferenceInterface(InterfaceForThread);
        }
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  v19 = v18 - 1;
  if ( !v19 )
    goto LABEL_59;
  if ( v19 != 1 || v14 && v12 != v5 || v12 > v5 || v14 > v5 )
    return 3221225485LL;
  v20 = *(const NPI_MODULEID **)(*(_QWORD *)v59 + 32LL);
  v21 = v20 != &NPI_MS_IPV4_MODULEID && v20 != &NPI_MS_IPV6_MODULEID;
  v2 = **(_DWORD **)v65;
  v22 = (unsigned int)**(_DWORD **)v65;
  if ( !**(_DWORD **)v65 )
    v22 = (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v57 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v59 + 19848LL));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(*(_QWORD *)v59 + 19840LL)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v59 + 19848LL));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v59 + 19840LL), &v73);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v59 + 19848LL));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  }
  v23 = (_QWORD **)(*(_QWORD *)(*(_QWORD *)v59 + 19832LL)
                  + 16LL * ((unsigned int)v22 & (*(_DWORD *)(*(_QWORD *)v59 + 19828LL) - 1)));
  v24 = *v23;
  if ( *v23 == v23 )
  {
LABEL_35:
    v25 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v25 = (volatile signed __int32 *)(v24 - 6);
      if ( *((_DWORD *)v24 - 12) == (_DWORD)v22 )
        break;
      v24 = (_QWORD *)*v24;
      if ( v24 == v23 )
        goto LABEL_35;
    }
    _InterlockedIncrement(v25 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v59 + 19848LL));
  KeLowerIrql(v57);
  if ( !v25 )
    goto LABEL_59;
  if ( v21 || HIDWORD(v78) == *v25 || (_DWORD)v78 == -1 && (v79 == *(_OWORD *)(v25 + 1) || HIDWORD(v78) == 1) )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _BYTE *, _WORD *))(*(_QWORD *)v59 + 176LL))(
      *(_QWORD *)v65 + 4LL,
      v12,
      LockArray_high,
      v14,
      v80,
      v58);
    v62 = v58[0];
    v63 = 2;
    v26 = KfRaiseIrql(2u);
    LODWORD(v22) = *((_DWORD *)v25 + 50);
    LOBYTE(v56) = v26;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v27 = &v25[16 * (LockArray_high & v22) + 64];
    _InterlockedIncrement(v27);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25 + 24) )
    {
      _InterlockedDecrement(v27);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25 + 24, &v74);
      _InterlockedIncrement(v27);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    }
    if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v25 + 64), v80, (unsigned __int16)v62, v77, v70) )
      goto LABEL_51;
    v28 = (_QWORD *)v70[0];
    v29 = *((_QWORD *)v25 + 5);
    v30 = (_QWORD *)v70[0];
    while ( v17 && *v17 != *(_QWORD *)(v30[6] + 16LL)
         || Buf1 && memcmp(Buf1, v30 + 20, *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL)) )
    {
      v30 = (_QWORD *)(v30[1] - 8LL);
      if ( v30 == v28 )
        goto LABEL_51;
    }
    if ( !v30 || (v36 = (_QWORD *)v30[1], v36 == v28 + 1) )
    {
LABEL_51:
      v31 = 0LL;
      LOWORD(v55) = 0;
      PtEnumOverTable(*((_QWORD *)v25 + 64), v80, &v62, 0LL, 0LL, v55, &v63, v70, (_BYTE)v56);
      if ( v63 < 2 )
      {
LABEL_54:
        _InterlockedDecrement(&v25[16 * ((unsigned int)LockArray_high & v25[50]) + 64]);
        KeLowerIrql(v56);
        *(_QWORD *)v61 = v31;
        goto LABEL_55;
      }
      v31 = (volatile signed __int32 *)v70[1];
    }
    else
    {
      v31 = (volatile signed __int32 *)(v36 - 1);
    }
    _InterlockedIncrement(v31 + 8);
    goto LABEL_54;
  }
LABEL_55:
  if ( *((int *)v25 + 8) <= 0 )
LABEL_101:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v25 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
  v32 = *(_QWORD *)v61;
  if ( *(_QWORD *)v61 )
    goto LABEL_114;
LABEL_59:
  v33 = *(_QWORD *)v59;
  v34 = *(const NPI_MODULEID **)(*(_QWORD *)v59 + 32LL);
  v35 = v34 != &NPI_MS_IPV4_MODULEID && v34 != &NPI_MS_IPV6_MODULEID;
  v37 = &v78;
  v38 = 0;
  if ( v35 )
    v37 = 0LL;
  while ( 1 )
  {
    v39 = 0LL;
    if ( v37 )
    {
      if ( *(_DWORD *)v37 != -1 && *((_DWORD *)v37 + 1) == v2 )
        return 2147483674LL;
    }
    LOBYTE(v56) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 19848));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v33 + 19840)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 19848));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 19840), &v75);
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 19848));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
    }
    v40 = *(_DWORD *)(v33 + 19828);
    v41 = 0;
    if ( v40 )
    {
      while ( 1 )
      {
        v42 = (_QWORD **)(*(_QWORD *)(v33 + 19832) + 16LL * v41);
        v43 = *v42;
        if ( *v42 != v42 )
          break;
LABEL_87:
        if ( ++v41 >= v40 )
          goto LABEL_88;
      }
      while ( 1 )
      {
        v44 = *((_DWORD *)v43 - 12);
        if ( v44 > v2 )
        {
          if ( !v37
            || (v45 = *((_DWORD *)v37 + 1), v45 == v44)
            || *(_DWORD *)v37 == -1
            && (v37[1] == *(_QWORD *)((char *)v43 - 44) && v37[2] == *(_QWORD *)((char *)v43 - 36) || v45 == 1) )
          {
            if ( !v39 || v44 < *v39 )
            {
              v39 = (volatile signed __int32 *)(v43 - 6);
              if ( v44 == v2 + 1 )
                break;
            }
          }
        }
        v43 = (_QWORD *)*v43;
        if ( v43 == v42 )
          goto LABEL_87;
      }
LABEL_88:
      if ( v39 )
        _InterlockedIncrement(v39 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 19848));
    KeLowerIrql(v56);
    if ( !v39 )
      return 2147483674LL;
    v66 = 0;
    v64 = 2;
    v46 = KfRaiseIrql(2u);
    v47 = HIDWORD(KeGetPcr()[1].LockArray);
    v48 = &v39[16 * (v47 & v39[50]) + 64];
    _InterlockedIncrement(v48);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v39 + 24) )
    {
      _InterlockedDecrement(v48);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39 + 24, &v76);
      _InterlockedIncrement(v48);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
    }
    LOWORD(v55) = 0;
    PtEnumOverTable(*((_QWORD *)v39 + 64), 0LL, &v66, 0LL, 0LL, v55, &v64, &v71, v56);
    if ( v64 )
    {
      v49 = v71;
      _InterlockedIncrement((volatile signed __int32 *)(v71 + 32));
    }
    else
    {
      v49 = 0LL;
    }
    _InterlockedDecrement(&v39[16 * (v47 & v39[50]) + 64]);
    KeLowerIrql(v46);
    v2 = *v39;
    *(_QWORD *)v61 = v49;
    if ( *((int *)v39 + 8) <= 0 )
      goto LABEL_101;
    if ( _InterlockedExchangeAdd(v39 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v39 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v39);
    v33 = *(_QWORD *)v59;
    if ( v49 )
    {
      v32 = *(_QWORD *)v61;
      goto LABEL_115;
    }
  }
}
