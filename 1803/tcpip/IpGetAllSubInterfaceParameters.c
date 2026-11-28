/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C002FAE0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C000A2D4 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppQueryInterfaceProperty @ 0x1C0030238 (IppQueryInterfaceProperty.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0147F30 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     WPP_SF_DDs @ 0x1C014C264 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r15
  __int64 v3; // r14
  __int64 v4; // r13
  __int64 v5; // rdx
  __int64 v6; // r8
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v12; // ecx
  __int64 v13; // rsi
  KIRQL v14; // di
  _QWORD *v15; // rdx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  _DWORD *v19; // rcx
  _QWORD **v20; // rsi
  _QWORD *v21; // rdi
  volatile signed __int32 *v22; // rdi
  volatile signed __int32 *v23; // r12
  int v24; // ebx
  KIRQL v25; // si
  _QWORD **v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rbx
  volatile signed __int32 **v29; // rsi
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rsi
  _QWORD *v32; // rbx
  KIRQL v33; // si
  _QWORD *v34; // r13
  int v35; // eax
  _DWORD *v36; // rcx
  __int64 v37; // rdi
  int v38; // esi
  __int64 v39; // rbx
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rsi
  int v45; // r8d
  int InterfaceProperty; // r15d
  __int64 v47; // rax
  __int64 v48; // rsi
  unsigned int v49; // edx
  int v50; // r8d
  int v51; // r9d
  int v52; // r10d
  __int64 v53; // r11
  __int64 v54; // rcx
  __int64 v55; // rbx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v58; // r8
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rax
  int v62; // edx
  KIRQL v63; // [rsp+30h] [rbp-D0h]
  KIRQL v64; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v65; // [rsp+38h] [rbp-C8h]
  int v66; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v67; // [rsp+48h] [rbp-B8h]
  _QWORD v68[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+108h] [rbp+8h] BYREF
  __int64 v75; // [rsp+120h] [rbp+20h] BYREF
  __int128 v76; // [rsp+128h] [rbp+28h]
  _QWORD v77[8]; // [rsp+140h] [rbp+40h] BYREF

  v1 = *a1;
  v2 = (_QWORD *)a1[2];
  v67 = a1;
  v3 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v75 = 0LL;
  v76 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v75, (char *)&v75 + 4);
  ThreadObjectCompartmentId = HIDWORD(v75);
  if ( !HIDWORD(v75) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v5, v6);
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v69);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v4 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
  v10 = *v9;
  if ( *v9 == v9 )
  {
LABEL_100:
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
        goto LABEL_100;
    }
    _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
  KeLowerIrql(v8);
  if ( v11 )
  {
    v76 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = *((_DWORD *)v67 + 8);
  if ( v12 == 2 )
  {
LABEL_13:
    v13 = v4 + 17760;
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17768));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17760)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17768));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17760), &v70);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17768));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
    }
    v15 = *(_QWORD **)(v4 + 17776);
    if ( v15 == (_QWORD *)(v4 + 17776) )
    {
LABEL_18:
      v16 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v16 = v15 - 19;
        if ( *v2 == *(v15 - 17) )
          break;
        v15 = (_QWORD *)*v15;
        if ( v15 == (_QWORD *)(v4 + 17776) )
          goto LABEL_18;
      }
      _InterlockedIncrement((volatile signed __int32 *)v16 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17768));
    KeLowerIrql(v14);
    if ( !v16 )
      goto LABEL_34;
    v19 = (_DWORD *)*v16;
    if ( HIDWORD(v75) != *(_DWORD *)*v16 )
    {
      if ( (_DWORD)v75 != -1 )
        goto LABEL_108;
      v59 = v76 - *(_QWORD *)(v19 + 1);
      if ( (_QWORD)v76 == *(_QWORD *)(v19 + 1) )
        v59 = *((_QWORD *)&v76 + 1) - *(_QWORD *)(v19 + 3);
      if ( v59 && HIDWORD(v75) != 1 )
      {
LABEL_108:
        IppDereferenceInterface(v16);
        while ( 1 )
        {
LABEL_34:
          v22 = 0LL;
          v23 = 0LL;
          if ( (_DWORD)v75 == -1 )
          {
            v28 = (_QWORD *)v13;
          }
          else
          {
            v24 = HIDWORD(v75);
            if ( !HIDWORD(v75) )
              v24 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v17, v18);
            v25 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v72);
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
            }
            v26 = (_QWORD **)(*(_QWORD *)(v4 + 17736) + 16LL * (v24 & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
            v27 = *v26;
            if ( *v26 == v26 )
            {
LABEL_115:
              v22 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v22 = (volatile signed __int32 *)(v27 - 6);
                if ( *((_DWORD *)v27 - 12) == v24 )
                  break;
                v27 = (_QWORD *)*v27;
                if ( v27 == v26 )
                  goto LABEL_115;
              }
              _InterlockedIncrement(v22 + 8);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
            KeLowerIrql(v25);
            if ( !v22 )
              goto LABEL_68;
            v28 = v22 + 36;
          }
          v65 = (volatile signed __int32 *)v28;
          v29 = (volatile signed __int32 **)(v28 + 2);
          v64 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
          if ( !KeTestSpinLock(v28) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v28 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v28, &v73);
            _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
          }
          v30 = *v29;
          if ( *v29 != (volatile signed __int32 *)v29 )
          {
            do
            {
              if ( v22 )
              {
                v31 = v30 - 42;
              }
              else
              {
                v31 = v30 - 38;
                v60 = *((_QWORD *)v30 - 19);
                v61 = *(_QWORD *)(v60 + 4) - v76;
                if ( !v61 )
                  v61 = *(_QWORD *)(v60 + 12) - *((_QWORD *)&v76 + 1);
                if ( v61 )
                  goto LABEL_51;
              }
              if ( !v2 || memcmp((const void *)(v31 + 4), v2, 8uLL) > 0 )
              {
                v23 = v31;
                _InterlockedIncrement(v31 + 36);
                break;
              }
LABEL_51:
              v30 = *(volatile signed __int32 **)v30;
            }
            while ( v30 != v65 + 4 );
          }
          _InterlockedDecrement(v65 + 2);
          KeLowerIrql(v64);
          if ( v22 )
          {
            if ( *((int *)v22 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v22 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v22);
          }
          if ( !v23 )
            goto LABEL_68;
          v32 = v23 + 90;
          v33 = KfRaiseIrql(2u);
          _InterlockedIncrement(v23 + 74);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v23 + 36) )
          {
            _InterlockedDecrement(v23 + 74);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23 + 36, &v74);
            _InterlockedIncrement(v23 + 74);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
          }
          if ( (_QWORD *)*v32 == v32 )
          {
            v3 = 0LL;
          }
          else
          {
            v3 = *v32 - 64LL;
            if ( *v32 != 64LL )
              _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
          }
          _InterlockedDecrement(v23 + 74);
          KeLowerIrql(v33);
          *v2 = *((_QWORD *)v23 + 2);
          if ( *((int *)v23 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v23 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
          if ( v3 )
            goto LABEL_68;
LABEL_33:
          v13 = v4 + 17760;
        }
      }
    }
    v20 = (_QWORD **)(v16 + 45);
    v63 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v16 + 74);
    if ( !KeTestSpinLock(v16 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v16 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v16 + 36, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)v16 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v21 = *v20;
    if ( *v20 == v20 )
      goto LABEL_28;
    while ( 1 )
    {
      v3 = (__int64)(v21 - 8);
      if ( v2 == (_QWORD *)-8LL || memcmp((const void *)(v3 + 16), v2 + 1, 8uLL) > 0 )
        break;
      v21 = (_QWORD *)*v21;
      if ( v21 == v20 )
        goto LABEL_28;
    }
    if ( v21 == v20 )
    {
LABEL_28:
      v3 = 0LL;
    }
    else if ( v21 != (_QWORD *)64 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
    }
    _InterlockedDecrement((volatile signed __int32 *)v16 + 74);
    KeLowerIrql(v63);
    if ( *((int *)v16 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v16[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v16);
    if ( !v3 )
      goto LABEL_33;
    goto LABEL_68;
  }
  if ( v12 )
  {
    if ( v12 != 1 )
      return 3221225485LL;
    memset(v2, 0, *((unsigned int *)v67 + 6));
    goto LABEL_13;
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v2, v2 + 1);
  v3 = (__int64)SubInterfaceByLuid;
  if ( SubInterfaceByLuid )
  {
    LOBYTE(v58) = 1;
    if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v75, v58) )
    {
      IppDereferenceSubInterface((PVOID)v3);
      v3 = 0LL;
    }
  }
LABEL_68:
  v34 = v67;
  v35 = *((_DWORD *)v67 + 8);
  if ( v3 )
  {
    if ( v35 )
    {
      *v2 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 16LL);
      v2[1] = *(_QWORD *)(v3 + 16);
    }
    v36 = (_DWORD *)v34[5];
    if ( v36 )
      *v36 = *(_DWORD *)(v3 + 84);
    v37 = v34[7];
    if ( v37 )
    {
      v38 = -1;
      memset((void *)v34[7], 0, 0x40uLL);
      v39 = -1LL;
      *(_DWORD *)v37 = *(_DWORD *)(v3 + 88);
      while ( 1 )
      {
        if ( v39 == -1 )
        {
          v38 = 0;
          v39 = 0LL;
        }
        else
        {
          ++v38;
          ++v39;
          if ( v38 == KeQueryActiveProcessorCountEx(0xFFFFu) )
          {
            memset(v68, 0, sizeof(v68));
            v42 = *(__int64 **)(v3 + 8);
            memset(v77, 0, sizeof(v77));
            v43 = *v42;
            v66 = 64;
            v44 = *(_QWORD *)(v43 + 40);
            InterfaceProperty = IppQueryInterfaceProperty(
                                  (_DWORD)v42,
                                  0,
                                  7,
                                  (unsigned int)(*(_DWORD *)(v44 + 24) == 41) - 67042807,
                                  (__int64)v77,
                                  (__int64)&v66);
            if ( InterfaceProperty >= 0 )
            {
              v54 = v77[3] + v68[3];
              v53 = v77[4] + v68[4];
              v51 = HIDWORD(v77[5]) + HIDWORD(v68[5]);
              v52 = LODWORD(v77[5]) + LODWORD(v68[5]);
              v50 = LODWORD(v77[6]) + LODWORD(v68[6]);
              v49 = HIDWORD(v77[6]) + HIDWORD(v68[6]);
              v47 = (unsigned int)(LODWORD(v77[7]) + LODWORD(v68[7]));
              v55 = v77[1];
              v48 = v77[0];
              LODWORD(v68[7]) += LODWORD(v77[7]);
              v68[1] = v77[1];
              v68[3] += v77[3];
              v68[4] += v77[4];
              HIDWORD(v68[5]) += HIDWORD(v77[5]);
              LODWORD(v68[5]) += LODWORD(v77[5]);
              LODWORD(v68[6]) += LODWORD(v77[6]);
              HIDWORD(v68[6]) += HIDWORD(v77[6]);
            }
            else
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
              {
                v62 = *((_DWORD *)WPP_GLOBAL_Control + 11);
                if ( (v62 & 4) != 0 )
                  WPP_SF_DDs(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    v62,
                    v45,
                    *((_DWORD *)v42 + 2),
                    InterfaceProperty,
                    *(_QWORD *)(v44 + 8));
              }
              v47 = LODWORD(v68[7]);
              v48 = 0LL;
              v49 = HIDWORD(v68[6]);
              v50 = v68[6];
              v51 = HIDWORD(v68[5]);
              v52 = v68[5];
              v53 = v68[4];
              v54 = v68[3];
              v55 = v68[1];
            }
            if ( InterfaceProperty >= 0 )
            {
              *(_QWORD *)(v37 + 24) += v48;
              *(_QWORD *)(v37 + 8) += v55;
              *(_QWORD *)(v37 + 16) += v53;
              *(_DWORD *)(v37 + 40) += v52;
              *(_DWORD *)(v37 + 44) += v51;
              *(_QWORD *)(v37 + 32) += v54 - v47 - v49;
              *(_DWORD *)(v37 + 48) += v50;
            }
            break;
          }
        }
        v40 = *(_QWORD **)(v3 + 96);
        v41 = v40[v39];
        if ( !v39 || v41 != *v40 )
        {
          *(_QWORD *)(v37 + 8) += *(_QWORD *)(v41 + 8);
          *(_QWORD *)(v37 + 16) += *(_QWORD *)(v41 + 24);
          *(_QWORD *)(v37 + 24) += *(_QWORD *)v41;
          *(_QWORD *)(v37 + 32) += *(_QWORD *)(v41 + 16);
          *(_DWORD *)(v37 + 40) += *(_DWORD *)(v41 + 32);
          *(_DWORD *)(v37 + 44) += *(_DWORD *)(v41 + 36);
          *(_DWORD *)(v37 + 48) += *(_DWORD *)(v41 + 40);
          *(_DWORD *)(v37 + 52) += *(_DWORD *)(v41 + 44);
          *(_DWORD *)(v37 + 56) += *(_DWORD *)(v41 + 48);
          *(_DWORD *)(v37 + 60) += *(_DWORD *)(v41 + 52);
        }
      }
    }
    *((_DWORD *)v34 + 20) = 0;
    if ( *(int *)(v3 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v3);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v3);
    }
    return 0LL;
  }
  else if ( v35 )
  {
    return 2147483674LL;
  }
  else
  {
    return 3221226021LL;
  }
}
