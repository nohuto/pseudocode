/*
 * XREFs of IppNeighborSetTimeout @ 0x1C008B464
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C008AA20 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C008ACE0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppUpdateBestSourceAddress @ 0x1C007C460 (IppUpdateBestSourceAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppIsCachedNeighbor @ 0x1C00A30D0 (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00A3154 (IppDeleteNeighbor.c)
 *     IppStartNeighborTimer @ 0x1C00B1FF8 (IppStartNeighborTimer.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppNeighborReachableTicks @ 0x1C00BDF74 (IppNeighborReachableTicks.c)
 *     IppFlushDropQueue @ 0x1C00CCBE4 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00CCC70 (IppDropWaitQueue.c)
 *     IppUpdateNeighborReachability @ 0x1C00D4F98 (IppUpdateNeighborReachability.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0177070 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C01837E8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppNotifyNeighborResolution @ 0x1C018380C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0183D28 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  _BYTE *v4; // r13
  __int64 v5; // r15
  unsigned int v7; // r12d
  __int64 *v8; // rbx
  volatile signed __int32 *v9; // r14
  __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v13; // rdi
  __int64 v14; // rax
  int *v15; // rdi
  __int32 v16; // ebx
  __int64 v17; // rsi
  __int32 v18; // r14d
  unsigned int v19; // r13d
  unsigned int v20; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v21; // r15
  unsigned int v22; // r12d
  unsigned int v23; // ecx
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdi
  unsigned int v28; // r12d
  __int64 result; // rax
  __int64 *v30; // rax
  __int64 *v31; // rbx
  KIRQL v32; // al
  _QWORD *v33; // rcx
  KIRQL v34; // si
  _QWORD *v35; // rdx
  __int64 v36; // r14
  __int64 v37; // r8
  char v38; // al
  __int64 v39; // rdx
  char v40; // al
  int v41; // edx
  int v42; // ecx
  __int64 v43; // r14
  unsigned int v44; // esi
  __int64 v45; // rax
  _QWORD *v46; // r12
  __int64 v47; // rax
  IN6_ADDR *v48; // r13
  __int64 v49; // rcx
  int v50; // edi
  __int64 (__fastcall *v51)(__int64 *); // rax
  int v52; // eax
  char *v53; // rbx
  IN6_ADDR *v54; // rsi
  KIRQL v55; // r14
  char *v56; // r9
  __int64 v57; // r11
  unsigned int v58; // edx
  char *v59; // r10
  IN6_ADDR *v60; // r8
  UCHAR v61; // cl
  char v62; // al
  unsigned __int64 v63; // r15
  unsigned __int64 v64; // r15
  PRTL_AVL_TABLE *v65; // rbx
  PRTL_AVL_TABLE *v66; // rcx
  PRTL_AVL_TABLE *v67; // rax
  __int64 *v68; // rax
  char *v69; // r13
  volatile signed __int32 *v70; // rbx
  size_t v71; // rdx
  __int64 v72; // rsi
  __int64 v73; // r14
  __int64 v74; // r15
  volatile signed __int32 *v75; // r8
  __int64 v76; // rcx
  __int64 v77; // rcx
  int v78; // edx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rax
  volatile signed __int32 *v82; // r13
  _QWORD *v83; // rdi
  volatile signed __int32 *v84; // rsi
  size_t v85; // rcx
  __int64 *v86; // r8
  __int64 v87; // r9
  __int64 v88; // rcx
  _QWORD *v89; // rax
  char *PoolWithTagPriority; // rax
  __int64 *v91; // rbx
  __int64 v92; // rax
  _QWORD *v93; // r8
  __int64 v94; // rax
  _QWORD *v95; // rcx
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v98; // rax
  char *v99; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v100; // rax
  unsigned int v101; // edi
  char IsCachedNeighbor; // al
  __int64 v103; // rcx
  __int32 v104; // ecx
  __int64 v105; // rcx
  const IN6_ADDR *v106; // rdx
  size_t Size; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  int v110; // [rsp+54h] [rbp-ACh]
  unsigned int v111; // [rsp+58h] [rbp-A8h]
  unsigned int v112; // [rsp+5Ch] [rbp-A4h]
  int v113; // [rsp+5Ch] [rbp-A4h]
  __int64 *v114; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v115; // [rsp+68h] [rbp-98h]
  char v116[8]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v117; // [rsp+78h] [rbp-88h]
  size_t v118; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h]
  __int64 v120; // [rsp+90h] [rbp-70h]
  int v121[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v122; // [rsp+A0h] [rbp-60h]
  int v123; // [rsp+A8h] [rbp-58h] BYREF
  int v124; // [rsp+ACh] [rbp-54h] BYREF
  __int64 Buf2; // [rsp+B0h] [rbp-50h] BYREF
  int v126; // [rsp+B8h] [rbp-48h]
  __int64 v127; // [rsp+C0h] [rbp-40h]
  __int64 v128; // [rsp+C8h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v130; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+158h] [rbp+58h] BYREF
  IN6_ADDR v135; // [rsp+170h] [rbp+70h] BYREF
  ULONG RestartKey[8]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v137[80]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v138; // [rsp+1F0h] [rbp+F0h] BYREF

  v3 = *a1;
  v4 = v137;
  v5 = 0LL;
  v117 = (volatile signed __int32 *)a1;
  v7 = a2;
  v111 = 0;
  v8 = a1 + 48;
  v128 = *(_QWORD *)(v3 + 40);
  P = v137;
  v122 = &v138;
  v9 = (volatile signed __int32 *)a1;
  _InterlockedAdd((volatile signed __int32 *)a1 + 98, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v130);
    _InterlockedAdd((volatile signed __int32 *)v8 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v130);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9 + 36, &LockHandle);
  while ( *((_DWORD *)v9 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)v9 + 111) = IppNeighborReachableTicks(*((unsigned int *)v9 + 110));
  v10 = *((_QWORD *)v9 + 41);
  v115 = (__int64 *)&v114;
  v11 = 0;
  v114 = (__int64 *)&v114;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10)
    || !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, v7)
    || (NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10)) == 0 )
  {
    while ( 1 )
    {
LABEL_10:
      v13 = v114;
      if ( v114 == (__int64 *)&v114 )
      {
        v9 = v117;
        goto LABEL_12;
      }
      if ( (__int64 **)v114[1] != &v114 )
        goto LABEL_157;
      v30 = (__int64 *)*v114;
      if ( *(__int64 **)(*v114 + 8) != v114 )
        goto LABEL_157;
      v114 = (__int64 *)*v114;
      v30[1] = (__int64)&v114;
      v31 = v13 - 9;
      v32 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v33 = v13 + 6;
      v34 = v32;
      v35 = (_QWORD *)*v33;
      if ( (_QWORD *)*v33 != v33 )
      {
        if ( (_QWORD *)v35[1] != v33 )
          goto LABEL_157;
        v93 = (_QWORD *)v31[16];
        if ( (_QWORD *)*v93 != v33 )
          goto LABEL_157;
        *v93 = v35;
        v35[1] = v93;
        v31[16] = (__int64)(v31 + 15);
        *v33 = v33;
        IppDereferenceNeighbor((__int64)(v13 - 9));
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v34);
      *(_QWORD *)&v4[8 * v5] = v31;
      v36 = v31[1];
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v120 = v5;
      RtlInitializeTimerWheelEntry(0LL, v13, 0LL, 0LL);
      v38 = *((_BYTE *)v31 + 71);
      if ( !v38 || !*((_BYTE *)v31 + 70) )
      {
        v39 = v31[12];
        if ( v39 )
        {
          v31[12] = 0LL;
          *((_BYTE *)v31 + 70) = 0;
          IppDropWaitQueue(v36, v39, v7);
          v38 = *((_BYTE *)v31 + 71);
        }
      }
      if ( !v38 )
      {
        if ( *((_DWORD *)v31 + 16) != 2 )
        {
          LOBYTE(v37) = (*((_BYTE *)v31 + 69) & 0x40) != 0;
          *((_DWORD *)v31 + 8) = v7;
          IppUpdateNeighborReachability(v13 - 9, 0LL, v37);
        }
        if ( (byte_1C0206F37 & 0x40) != 0 )
          IppTraceNeighborState(v13 - 9, 0LL, 10LL);
        *((_DWORD *)v31 + 16) = 0;
        if ( (*((_BYTE *)v31 + 69) & 0x10) != 0 )
          IppNotifyNeighborResolution(v13 - 9);
        v79 = 0LL;
        goto LABEL_97;
      }
      *((_BYTE *)v31 + 71) = v38 - 1;
      v40 = *((_BYTE *)v31 + 70);
      if ( v40 )
        *((_BYTE *)v31 + 70) = v40 - 1;
      v41 = *(_DWORD *)(v36 + 448);
      v42 = *((_DWORD *)v13 + 4);
      v43 = *(_QWORD *)(v36 + 328);
      v44 = v7 + v41;
      if ( !(v7 + v41) )
        v44 = 1;
      *((_DWORD *)v13 + 5) = v44;
      if ( v42 && (int)(v44 - v42) >= 0 )
        goto LABEL_41;
      if ( !v41 )
      {
        *((_DWORD *)v13 + 4) = 0;
        v94 = v43
            + 8
            * ((unsigned __int16)(*(_WORD *)(v43 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v43 + 24) + 1) + 7);
        v95 = *(_QWORD **)(v94 + 8);
        if ( *v95 != v94 )
          goto LABEL_157;
        *v13 = v94;
        v13[1] = (__int64)v95;
        *v95 = v13;
        *(_QWORD *)(v94 + 8) = v13;
        goto LABEL_44;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v43) )
        RtlResumeTimerWheel(v43, v7);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v43, v13) )
LABEL_41:
        v44 = 0;
      if ( v44 )
        IppTimerUpdateNextExpirationTick(v7, v44);
LABEL_44:
      v45 = v31[12];
      v46 = (_QWORD *)v31[1];
      if ( v45
        && (v86 = *(__int64 **)(v45 + 200)) != 0LL
        && (v79 = *v86, *(int *)(v79 + 104) >= 3)
        && v46 == *(_QWORD **)(v79 + 8) )
      {
        v87 = *(_QWORD *)(v79 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v87
                                          + (unsigned int)(*(_DWORD *)(v87 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v87 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 24), 2uLL);
      }
      else
      {
        v47 = *v46;
        v48 = (IN6_ADDR *)(v31 + 17);
        *(_QWORD *)v121 = 0LL;
        v123 = 0;
        v124 = 0;
        v49 = *(_QWORD *)(v47 + 40);
        v50 = *(unsigned __int16 *)(*(_QWORD *)(v49 + 16) + 6LL);
        v51 = *(__int64 (__fastcall **)(__int64 *))(v49 + 160);
        LODWORD(v118) = v50;
        v52 = v51(v31 + 17);
        v53 = 0LL;
        v113 = v52;
        v54 = v48;
        if ( v50 != 16 )
        {
          v54 = &v135;
          v126 = *(_DWORD *)v48->u.Byte;
          v135 = in6addr_v4mappedprefix;
          *(_DWORD *)&v135.u.Word[6] = v126;
        }
        v55 = KfRaiseIrql(2u);
        _InterlockedAdd(&dword_1C0202EE8, 1u);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0202EE8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v131);
          _InterlockedAdd(&dword_1C0202EE8, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v131);
        }
        if ( !dword_1C0202EF0 )
          goto LABEL_154;
        v56 = (char *)qword_1C0202EF8;
        v57 = (unsigned int)dword_1C0202EF0;
        do
        {
          v58 = *((_DWORD *)v56 + 4);
          v59 = v56;
          v60 = v54;
          while ( v58 > 8 )
          {
            v61 = v60->u.Byte[0];
            v60 = (IN6_ADDR *)((char *)v60 + 1);
            v62 = *v59++;
            if ( v61 != v62 )
              goto LABEL_57;
            v58 -= 8;
          }
          if ( (!v58 || v60->u.Byte[0] >> (8 - v58) == (unsigned __int8)*v59 >> (8 - v58))
            && (!v53 || *((_DWORD *)v53 + 4) < *((_DWORD *)v56 + 4)) )
          {
            v53 = v56;
          }
LABEL_57:
          v56 += 28;
          --v57;
        }
        while ( v57 );
        if ( !v53 )
LABEL_154:
          v53 = (char *)&NullPrefixPolicy;
        v63 = *(_QWORD *)(v53 + 20);
        _InterlockedDecrement(&dword_1C0202EE8);
        v64 = HIDWORD(v63);
        KeLowerIrql(v55);
        memset(RestartKey, 0, sizeof(RestartKey));
        v65 = (PRTL_AVL_TABLE *)(v46 + 75);
        do
        {
          if ( v46[76] )
          {
            v66 = *(PRTL_AVL_TABLE **)&RestartKey[2];
            if ( !*(_QWORD *)&RestartKey[2] )
              v66 = (PRTL_AVL_TABLE *)*v65;
            if ( v66 == v65 )
              *(_QWORD *)&RestartKey[2] = 0LL;
            else
              *(_QWORD *)&RestartKey[2] = *v66;
            v67 = 0LL;
            if ( v66 != v65 )
              v67 = v66;
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v65)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v65)->FreeRoutine;
            v98 = (char *)RtlEnumerateGenericTableLikeADirectory(
                            *v65,
                            0LL,
                            0LL,
                            1u,
                            (PVOID *)&RestartKey[2],
                            RestartKey,
                            (char *)&RestartKey[4] - AllocateRoutine_low);
            v99 = v98;
            if ( !v98 )
              break;
            memmove(&RestartKey[4], &v98[AllocateRoutine_low], FreeRoutine);
            v67 = (PRTL_AVL_TABLE *)(v99 - 32);
          }
          if ( !v67 )
            break;
          LODWORD(Size) = v118;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (__int64)(v67 - 9),
                                (__int64 *)v121,
                                (unsigned int *)&v124,
                                &v123,
                                v48,
                                v113,
                                v64,
                                Size,
                                (__int64)v46,
                                0LL) != 1 );
        v79 = *(_QWORD *)v121;
        if ( *(_QWORD *)v121 )
        {
          v80 = *(_QWORD *)(*(_QWORD *)v121 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v80
                                            + (unsigned int)(*(_DWORD *)(v80 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v80 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v80 + 24), 2uLL);
          v79 = *(_QWORD *)v121;
        }
        v5 = v120;
        v4 = P;
      }
      v7 = a2;
LABEL_97:
      *(_QWORD *)&v122[8 * v5] = v79;
      if ( v79 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v4[8 * v5] + 4LL), 1u);
        v5 = ++v111;
      }
      else
      {
        v5 = v111;
      }
    }
  }
  do
  {
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v116);
    }
    else
    {
      v88 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
        || (v89 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8), *v89 != NextExpiredTimerWheelEntry) )
      {
LABEL_157:
        __fastfail(3u);
      }
      *v89 = v88;
      *(_QWORD *)(v88 + 8) = v89;
    }
    *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v68 = v115;
    if ( (__int64 **)*v115 != &v114 )
      goto LABEL_157;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v115;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v114;
    ++v11;
    *v68 = NextExpiredTimerWheelEntry;
    v115 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v11 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 40LL) + 22904LL) += v11;
    IppTimerProtocolTimersProcessed += v11;
  }
  if ( v11 <= 0xA )
    goto LABEL_10;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
  P = PoolWithTagPriority;
  v4 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v122 = &PoolWithTagPriority[8 * v11];
    goto LABEL_10;
  }
  while ( 1 )
  {
    v91 = v114;
    if ( v114 == (__int64 *)&v114 )
      break;
    if ( (__int64 **)v114[1] != &v114 )
      goto LABEL_157;
    v92 = *v114;
    if ( *(__int64 **)(*v114 + 8) != v114 )
      goto LABEL_157;
    v114 = (__int64 *)*v114;
    *(_QWORD *)(v92 + 8) = &v114;
    *v91 = 0LL;
    v91[1] = 0LL;
    v91[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v91, 0LL, 0LL);
    IppStartNeighborTimer(v9 + 76, v91 - 9, v7, *((unsigned int *)v9 + 112));
  }
  P = v137;
LABEL_12:
  v14 = *((_QWORD *)v9 + 40);
  v15 = (int *)(v9 + 76);
  *((_QWORD *)v9 + 40) = 0LL;
  v16 = 0;
  v17 = *((_QWORD *)v9 + 42);
  v18 = 0;
  v19 = *v15;
  v20 = v15[2];
  v127 = v14;
  v21 = (_RTL_DYNAMIC_HASH_TABLE *)(v17 + 16);
  v22 = *(_DWORD *)(v17 + 36);
  v23 = *(_DWORD *)(v17 + 56);
  v24 = *(_DWORD *)(v17 + 60);
  if ( v15[1] <= v19 )
    v19 = v15[1];
  v25 = v15[12];
  v120 = (__int64)v15;
  if ( v23 <= v22 )
    v22 = v23;
  LODWORD(v118) = v20;
  v112 = v24;
  if ( (v25 & 1) != 0 || v19 > v20 || v22 > v24 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v132);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    v15[12] &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v17 + 16), &Enumerator);
    v100 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v17 + 16), &Enumerator);
    if ( v100 )
    {
      v101 = v118;
      do
      {
        IsCachedNeighbor = IppIsCachedNeighbor(&v100[-2].Linkage.Blink);
        if ( *(volatile signed __int32 **)(v103 + 8) == v117 )
        {
          if ( IsCachedNeighbor )
          {
            if ( *(_QWORD *)(v103 + 72) == v103 + 72 && (v22 > v112 || v19 > v101 && a2 - *(_DWORD *)(v103 + 28) > 0x3C) )
            {
              IppDeleteNeighbor(v103, 1LL);
            }
            else
            {
              ++v18;
              ++v16;
            }
          }
        }
        else
        {
          v104 = v16 + 1;
          if ( !IsCachedNeighbor )
            v104 = v16;
          v16 = v104;
        }
        v100 = RtlEnumerateEntryHashTable(v21, &Enumerator);
      }
      while ( v100 );
      v15 = (int *)v120;
    }
    RtlEndEnumerationHashTable(v21, &Enumerator);
    v105 = *(_QWORD *)(*(_QWORD *)v117 + 40LL);
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v105 + 22904);
    IppNeighborSetStartOrContinueTimer(v15, a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
    _InterlockedExchange(v15 + 1, v18);
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v15 + 4) + 56LL), v16);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v27 = 0LL;
  v28 = v111;
  v110 = 0;
  _InterlockedDecrement(v117 + 98);
  if ( v111 )
  {
    v69 = v122;
    do
    {
      v70 = 0LL;
      v71 = *(_QWORD *)&v69[8 * v27];
      v72 = (unsigned int)v27;
      v120 = (unsigned int)v27;
      v73 = *((_QWORD *)P + v27);
      v118 = v71;
      v74 = *(_QWORD *)(v73 + 8);
      v75 = *(volatile signed __int32 **)(*(_QWORD *)v74 + 40LL);
      v117 = v75;
      Buf2 = 0LL;
      if ( (byte_1C0206F35 & 2) != 0 )
      {
        if ( v71 )
          v106 = **(const IN6_ADDR ***)(v71 + 16);
        else
          v106 = &in6addr_any;
        IppTraceNeighborDiscovery(v74, v106, v73 + 136, 11LL);
        v71 = v118;
        v75 = v117;
      }
      if ( *(_DWORD *)(v73 + 64) > 1u
        || (v81 = *(_QWORD *)(v73 + 8), *(char *)(v81 + 400) < 0)
        && (*(_DWORD *)(*(_QWORD *)(v81 + 40) + 36LL) & 0x800) != 0 )
      {
        v76 = v73 + 136;
        LOBYTE(v76) = 1;
        (*((void (__fastcall **)(__int64, __int64, _QWORD, __int64, size_t, __int64, __int64))v75 + 38))(
          v76,
          v74,
          *(_QWORD *)(v73 + 16),
          v73,
          v71,
          v73 + 136,
          v73 + 136);
      }
      else
      {
        while ( 1 )
        {
          v82 = 0LL;
          NewIrql = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)(v74 + 296), 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v74 + 288)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v74 + 296));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v74 + 288), &v134);
            _InterlockedAdd((volatile signed __int32 *)(v74 + 296), 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
          }
          v83 = (_QWORD *)(v74 + 360);
          if ( v70 && !*((_QWORD *)v70 + 6) )
            v83 = v70 + 16;
          do
          {
            v83 = (_QWORD *)*v83;
            if ( v83 == (_QWORD *)(v74 + 360) )
              break;
            v82 = (volatile signed __int32 *)(v83 - 8);
          }
          while ( memcmp(v83 - 6, &Buf2, 8uLL) <= 0 );
          v84 = 0LL;
          if ( v83 != (_QWORD *)(v74 + 360) )
            v84 = v82;
          if ( v84 )
            _InterlockedAdd(v84 + 1, 1u);
          if ( v70 )
          {
            if ( *((int *)v70 + 1) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v70 + 1, 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v70 + 7),
                  IppCleanupSubInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v70);
              else
                IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v70);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v74 + 296));
          KeLowerIrql(NewIrql);
          v70 = v84;
          if ( !v84 )
            break;
          v85 = v118;
          Buf2 = *((_QWORD *)v84 + 2);
          LOBYTE(v85) = 1;
          (*((void (__fastcall **)(size_t, __int64, volatile signed __int32 *, _QWORD, size_t, _QWORD, __int64))v117 + 38))(
            v85,
            v74,
            v84,
            0LL,
            v118,
            0LL,
            v73 + 136);
        }
        LODWORD(v27) = v110;
        v72 = v120;
        v28 = v111;
        v69 = v122;
      }
      v77 = *((_QWORD *)P + v72);
      v78 = *(_DWORD *)(v77 + 4);
      if ( v78 == 2 )
      {
        v78 = 2;
        if ( (*(_BYTE *)(v77 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v77 + 8) + 308LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v77 + 8) + 336LL) + 56LL), 1u);
          v78 = *(_DWORD *)(v77 + 4);
        }
      }
      if ( v78 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v77 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v77);
      IppDereferenceLocalAddress(*(_QWORD *)&v69[8 * v72]);
      v27 = (unsigned int)(v27 + 1);
      v110 = v27;
    }
    while ( (unsigned int)v27 < v28 );
  }
  if ( P != v137 )
    ExFreePoolWithTag(P, 0);
  result = v127;
  if ( v127 )
  {
    LOBYTE(v26) = 1;
    return IppFlushDropQueue(v128, v127, v26);
  }
  return result;
}
