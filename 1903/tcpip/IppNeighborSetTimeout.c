/*
 * XREFs of IppNeighborSetTimeout @ 0x1C00323C8
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C00319D0 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0031C90 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateBestSourceAddress @ 0x1C00725E0 (IppUpdateBestSourceAddress.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFlushDropQueue @ 0x1C008D880 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 *     IppUpdateNeighborReachability @ 0x1C00911B0 (IppUpdateNeighborReachability.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppStartNeighborTimer @ 0x1C0092F1C (IppStartNeighborTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00951E8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C009520C (IppNeighborSetComputeNextExpirationTick.c)
 *     IppDeleteNeighbor @ 0x1C0095554 (IppDeleteNeighbor.c)
 *     IppNeighborReachableTicks @ 0x1C00AD2E8 (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0178AA0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppNotifyNeighborResolution @ 0x1C0185574 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0185B20 (IppTraceNeighborState.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  _BYTE *v4; // r12
  volatile signed __int32 *v5; // r14
  volatile signed __int32 *v6; // r15
  __int64 *v8; // rbx
  unsigned int v9; // r13d
  __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v13; // rdi
  __int64 v14; // rax
  volatile signed __int32 *v15; // rdi
  __int64 v16; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v17; // r15
  unsigned int v18; // ecx
  unsigned int v19; // edx
  __int32 v20; // r14d
  __int32 v21; // ebx
  volatile unsigned __int32 v22; // r13d
  unsigned int v23; // r8d
  int v24; // eax
  unsigned int v25; // r12d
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
  char v39; // al
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r14
  unsigned int v43; // esi
  __int64 v44; // rax
  _QWORD *v45; // r12
  __int64 *v46; // r8
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 *v49; // rax
  char *v50; // r13
  volatile signed __int32 *v51; // rbx
  _QWORD **v52; // rdx
  __int64 v53; // r14
  volatile signed __int32 *v54; // rsi
  volatile signed __int32 *v55; // r15
  size_t v56; // r8
  __int64 v57; // rax
  volatile signed __int32 *v58; // r13
  volatile signed __int32 *v59; // r12
  volatile signed __int32 **v60; // rdi
  volatile signed __int32 *v61; // rdi
  volatile signed __int32 *v62; // rsi
  __int64 v63; // rcx
  int v64; // edx
  _QWORD *v65; // rsi
  unsigned int ExpirationTick; // eax
  void *v67; // rcx
  __int64 v68; // rax
  IN6_ADDR *v69; // r13
  __int64 v70; // rbx
  int v71; // edi
  __int64 (__fastcall *v72)(IN6_ADDR *); // rax
  IN6_ADDR *v73; // rsi
  char *v74; // rbx
  KIRQL v75; // r14
  char *v76; // r9
  __int64 v77; // r11
  unsigned int v78; // edx
  char *v79; // r10
  IN6_ADDR *v80; // r8
  UCHAR v81; // cl
  char v82; // al
  void *v83; // rax
  int v84; // r15d
  PRTL_AVL_TABLE *v85; // rbx
  PRTL_AVL_TABLE *v86; // rcx
  PRTL_AVL_TABLE *v87; // rax
  __int64 v88; // r9
  __int64 v89; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v90; // rax
  unsigned int v91; // edi
  char **p_Blink; // rcx
  bool v93; // zf
  int Blink_high; // eax
  char v95; // al
  bool v96; // cl
  __int32 v97; // eax
  __int64 v98; // rcx
  char v99; // al
  __int64 v100; // rcx
  _QWORD *v101; // rax
  char *PoolWithTagPriority; // rax
  __int64 *v103; // rbx
  __int64 v104; // rax
  _QWORD *v105; // r8
  __int64 v106; // rax
  _QWORD *v107; // rcx
  __int64 AllocateRoutine_low; // rsi
  unsigned int FreeRoutine; // r14d
  char *v110; // rax
  char *v111; // rdi
  const IN6_ADDR *v112; // rdx
  size_t Size; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  int v116; // [rsp+54h] [rbp-ACh]
  unsigned int v117; // [rsp+58h] [rbp-A8h]
  unsigned int v118; // [rsp+5Ch] [rbp-A4h]
  int v119; // [rsp+5Ch] [rbp-A4h]
  __int64 *v120; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v121; // [rsp+68h] [rbp-98h]
  char v122[8]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v123; // [rsp+78h] [rbp-88h]
  size_t v124; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h]
  void *Buf1; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v127; // [rsp+98h] [rbp-68h]
  int v128[2]; // [rsp+A0h] [rbp-60h] BYREF
  char *v129; // [rsp+A8h] [rbp-58h]
  int v130; // [rsp+B0h] [rbp-50h] BYREF
  int v131; // [rsp+B4h] [rbp-4Ch] BYREF
  __int64 Buf2; // [rsp+B8h] [rbp-48h] BYREF
  int v133; // [rsp+C0h] [rbp-40h]
  __int64 v134; // [rsp+C8h] [rbp-38h]
  __int64 v135; // [rsp+D0h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+138h] [rbp+38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+150h] [rbp+50h] BYREF
  IN6_ADDR v142; // [rsp+178h] [rbp+78h] BYREF
  ULONG RestartKey[10]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v144[80]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v145; // [rsp+200h] [rbp+100h] BYREF

  v3 = *a1;
  v4 = v144;
  v5 = (volatile signed __int32 *)a1;
  v123 = (volatile signed __int32 *)a1;
  v6 = 0LL;
  P = v144;
  v135 = *(_QWORD *)(v3 + 40);
  v8 = a1 + 48;
  v117 = 0;
  v120 = 0LL;
  v121 = 0LL;
  v9 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v129 = &v145;
  memset(&v136, 0, sizeof(v136));
  _InterlockedAdd((volatile signed __int32 *)a1 + 98, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v136);
    _InterlockedAdd((volatile signed __int32 *)v8 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 36, &LockHandle);
  while ( *((_DWORD *)v5 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)v5 + 111) = IppNeighborReachableTicks(*((unsigned int *)v5 + 110));
  v10 = *((_QWORD *)v5 + 41);
  v121 = (__int64 *)&v120;
  v11 = 0;
  v120 = (__int64 *)&v120;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10)
    || !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, v9)
    || (NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10)) == 0 )
  {
    while ( 1 )
    {
LABEL_10:
      v13 = v120;
      if ( v120 == (__int64 *)&v120 )
      {
        v5 = v123;
        goto LABEL_12;
      }
      if ( (__int64 **)v120[1] != &v120 )
        goto LABEL_187;
      v30 = (__int64 *)*v120;
      if ( *(__int64 **)(*v120 + 8) != v120 )
        goto LABEL_187;
      v120 = (__int64 *)*v120;
      v30[1] = (__int64)&v120;
      v31 = v13 - 9;
      v32 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v33 = v13 + 6;
      v34 = v32;
      v35 = (_QWORD *)*v33;
      if ( (_QWORD *)*v33 != v33 )
      {
        if ( (_QWORD *)v35[1] != v33 )
          goto LABEL_187;
        v105 = (_QWORD *)v31[16];
        if ( (_QWORD *)*v105 != v33 )
          goto LABEL_187;
        *v105 = v35;
        v35[1] = v105;
        v31[16] = (__int64)(v31 + 15);
        *v33 = v33;
        IppDereferenceNeighbor(v13 - 9);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v34);
      *(_QWORD *)&v4[8 * (_QWORD)v6] = v31;
      v36 = v31[1];
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v127 = v6;
      RtlInitializeTimerWheelEntry(0LL, v13, 0LL, 0LL);
      v38 = *((_BYTE *)v31 + 71);
      if ( !v38 || !*((_BYTE *)v31 + 70) )
      {
        v65 = (_QWORD *)v31[12];
        if ( v65 )
        {
          v31[12] = 0LL;
          *((_BYTE *)v31 + 70) = 0;
          IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v36 + 40LL), (_DWORD)v65, 260, 0, 0, 0);
          *(_DWORD *)(v65[1] + 140LL) = 0;
          *v65 = *(_QWORD *)(v36 + 320);
          *(_QWORD *)(v36 + 320) = v65;
          ExpirationTick = IppNeighborSetComputeNextExpirationTick(v36 + 304, v9);
          IppTimerUpdateNextExpirationTick(v9, ExpirationTick);
          v38 = *((_BYTE *)v31 + 71);
        }
      }
      if ( !v38 )
      {
        if ( *((_DWORD *)v31 + 16) != 2 )
        {
          LOBYTE(v37) = (*((_BYTE *)v31 + 69) & 0x40) != 0;
          *((_DWORD *)v31 + 8) = v9;
          IppUpdateNeighborReachability(v13 - 9, 0LL, v37);
        }
        if ( (byte_1C020AC97 & 0x40) != 0 )
          IppTraceNeighborState(v13 - 9, 0LL, 10LL);
        *((_DWORD *)v31 + 16) = 0;
        if ( (*((_BYTE *)v31 + 69) & 0x10) != 0 )
          IppNotifyNeighborResolution(v13 - 9);
        v47 = 0LL;
        goto LABEL_49;
      }
      *((_BYTE *)v31 + 71) = v38 - 1;
      v39 = *((_BYTE *)v31 + 70);
      if ( v39 )
        *((_BYTE *)v31 + 70) = v39 - 1;
      v40 = *(_DWORD *)(v36 + 448);
      v41 = *((_DWORD *)v13 + 4);
      v42 = *(_QWORD *)(v36 + 328);
      v43 = v40 + v9;
      if ( !(v40 + v9) )
        v43 = 1;
      *((_DWORD *)v13 + 5) = v43;
      if ( v41 && (int)(v43 - v41) >= 0 )
        goto LABEL_39;
      if ( !v40 )
      {
        *((_DWORD *)v13 + 4) = 0;
        v106 = v42
             + 8
             * ((unsigned __int16)(*(_WORD *)(v42 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v42 + 24) + 1) + 7);
        v107 = *(_QWORD **)(v106 + 8);
        if ( *v107 != v106 )
          goto LABEL_187;
        *v13 = v106;
        v13[1] = (__int64)v107;
        *v107 = v13;
        *(_QWORD *)(v106 + 8) = v13;
        goto LABEL_42;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v42) )
        RtlResumeTimerWheel(v42, v9);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v42, v13) )
LABEL_39:
        v43 = 0;
      if ( v43 )
        IppTimerUpdateNextExpirationTick(v9, v43);
LABEL_42:
      v44 = v31[12];
      v45 = (_QWORD *)v31[1];
      if ( v44
        && (v46 = *(__int64 **)(v44 + 200)) != 0LL
        && (v47 = *v46, *(int *)(v47 + 104) >= 3)
        && v45 == *(_QWORD **)(v47 + 8) )
      {
        v48 = *(_QWORD *)(v47 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v48
                                          + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
      }
      else
      {
        v68 = *v45;
        v69 = (IN6_ADDR *)(v31 + 17);
        Buf1 = v31 + 17;
        v70 = *(_QWORD *)(v68 + 40);
        v71 = *(unsigned __int16 *)(*(_QWORD *)(v70 + 16) + 6LL);
        LODWORD(v124) = v71;
        memset(RestartKey, 0, 0x20uLL);
        v72 = *(__int64 (__fastcall **)(IN6_ADDR *))(v70 + 152);
        *(_QWORD *)v128 = 0LL;
        v130 = 0;
        v131 = 0;
        v119 = v72(v69);
        v73 = v69;
        v74 = 0LL;
        v142 = (IN6_ADDR)0LL;
        if ( v71 != 16 )
        {
          v73 = &v142;
          v133 = *(_DWORD *)v69->u.Byte;
          v142 = in6addr_v4mappedprefix;
          *(_DWORD *)&v142.u.Word[6] = v133;
        }
        v75 = KfRaiseIrql(2u);
        memset(&v137, 0, sizeof(v137));
        _InterlockedAdd(&dword_1C0206DC8, 1u);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0206DC8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v137);
          _InterlockedAdd(&dword_1C0206DC8, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
        }
        if ( !dword_1C0206DD0 )
          goto LABEL_184;
        v76 = (char *)qword_1C0206DD8;
        v77 = (unsigned int)dword_1C0206DD0;
        do
        {
          v78 = *((_DWORD *)v76 + 4);
          v79 = v76;
          v80 = v73;
          while ( v78 > 8 )
          {
            v81 = v80->u.Byte[0];
            v80 = (IN6_ADDR *)((char *)v80 + 1);
            v82 = *v79++;
            if ( v81 != v82 )
              goto LABEL_103;
            v78 -= 8;
          }
          if ( (!v78 || v80->u.Byte[0] >> (8 - v78) == (unsigned __int8)*v79 >> (8 - v78))
            && (!v74 || *((_DWORD *)v74 + 4) < *((_DWORD *)v76 + 4)) )
          {
            v74 = v76;
          }
LABEL_103:
          v76 += 28;
          --v77;
        }
        while ( v77 );
        v69 = (IN6_ADDR *)Buf1;
        if ( !v74 )
LABEL_184:
          v74 = (char *)&NullPrefixPolicy;
        v83 = *(void **)(v74 + 20);
        _InterlockedDecrement(&dword_1C0206DC8);
        Buf1 = v83;
        KeLowerIrql(v75);
        memset(RestartKey, 0, 0x20uLL);
        v84 = HIDWORD(Buf1);
        v85 = (PRTL_AVL_TABLE *)(v45 + 75);
        do
        {
          if ( v45[76] )
          {
            v86 = *(PRTL_AVL_TABLE **)&RestartKey[2];
            if ( !*(_QWORD *)&RestartKey[2] )
              v86 = (PRTL_AVL_TABLE *)*v85;
            if ( v86 == v85 )
              *(_QWORD *)&RestartKey[2] = 0LL;
            else
              *(_QWORD *)&RestartKey[2] = *v86;
            v87 = 0LL;
            if ( v86 != v85 )
              v87 = v86;
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v85)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v85)->FreeRoutine;
            v110 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             *v85,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&RestartKey[2],
                             RestartKey,
                             (char *)&RestartKey[4] - AllocateRoutine_low);
            v111 = v110;
            if ( !v110 )
              break;
            memmove(&RestartKey[4], &v110[AllocateRoutine_low], FreeRoutine);
            v87 = (PRTL_AVL_TABLE *)(v111 - 32);
          }
          if ( !v87 )
            break;
          LODWORD(Size) = v124;
        }
        while ( (unsigned int)IppUpdateBestSourceAddress(
                                (int)v87 - 72,
                                (int)v128,
                                (int)&v131,
                                (int)&v130,
                                v69,
                                v119,
                                v84,
                                Size,
                                (__int64)v45,
                                0LL) != 1 );
        v47 = *(_QWORD *)v128;
        if ( *(_QWORD *)v128 )
        {
          v88 = *(_QWORD *)(*(_QWORD *)v128 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v88
                                            + (unsigned int)(*(_DWORD *)(v88 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v88 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v88 + 24), 2uLL);
          v47 = *(_QWORD *)v128;
        }
        v6 = v127;
        v9 = a2;
      }
      v4 = P;
LABEL_49:
      *(_QWORD *)&v129[8 * (_QWORD)v6] = v47;
      if ( v47 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v4[8 * (_QWORD)v6] + 4LL), 1u);
        v6 = (volatile signed __int32 *)++v117;
      }
      else
      {
        v6 = (volatile signed __int32 *)v117;
      }
    }
  }
  do
  {
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v122);
    }
    else
    {
      v100 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
        || (v101 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8), *v101 != NextExpiredTimerWheelEntry) )
      {
LABEL_187:
        __fastfail(3u);
      }
      *v101 = v100;
      *(_QWORD *)(v100 + 8) = v101;
    }
    *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v49 = v121;
    if ( (__int64 **)*v121 != &v120 )
      goto LABEL_187;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v121;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v120;
    ++v11;
    *v49 = NextExpiredTimerWheelEntry;
    v121 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v11 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 20800LL) += v11;
    IppTimerProtocolTimersProcessed += v11;
  }
  if ( v11 <= 0xA )
    goto LABEL_10;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
  P = PoolWithTagPriority;
  v4 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v129 = &PoolWithTagPriority[8 * v11];
    goto LABEL_10;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  while ( 1 )
  {
    v103 = v120;
    if ( v120 == (__int64 *)&v120 )
      break;
    if ( (__int64 **)v120[1] != &v120 )
      goto LABEL_187;
    v104 = *v120;
    if ( *(__int64 **)(*v120 + 8) != v120 )
      goto LABEL_187;
    v120 = (__int64 *)*v120;
    *(_QWORD *)(v104 + 8) = &v120;
    *v103 = 0LL;
    v103[1] = 0LL;
    v103[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v103, 0LL, 0LL);
    IppStartNeighborTimer(v5 + 76, v103 - 9, v9, *((unsigned int *)v5 + 112));
  }
  P = v144;
LABEL_12:
  v14 = *((_QWORD *)v5 + 40);
  v15 = v5 + 76;
  *((_QWORD *)v5 + 40) = 0LL;
  v16 = *((_QWORD *)v5 + 42);
  v134 = v14;
  v127 = v5 + 76;
  v17 = (_RTL_DYNAMIC_HASH_TABLE *)(v16 + 16);
  memset(&Enumerator, 0, sizeof(Enumerator));
  v18 = *(_DWORD *)(v16 + 56);
  v19 = *(_DWORD *)(v16 + 60);
  v20 = 0;
  v21 = 0;
  v22 = *v15;
  v23 = *((_DWORD *)v15 + 2);
  if ( *((_DWORD *)v15 + 1) <= *v15 )
    v22 = *((_DWORD *)v15 + 1);
  memset(&v138, 0, sizeof(v138));
  v24 = *((_DWORD *)v15 + 12);
  v25 = *(_DWORD *)(v16 + 36);
  LODWORD(v124) = v23;
  if ( v18 <= v25 )
    v25 = v18;
  v118 = v19;
  if ( (v24 & 1) != 0 || v22 > v23 || v25 > v19 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &v138);
    while ( *(_DWORD *)(v16 + 8) )
      ;
    *((_DWORD *)v15 + 12) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 16), &Enumerator);
    v90 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v16 + 16), &Enumerator);
    if ( v90 )
    {
      v91 = v124;
      do
      {
        p_Blink = (char **)&v90[-2].Linkage.Blink;
        v93 = v90[-2].Signature == (_QWORD)v123;
        Blink_high = HIDWORD(v90[-2].Linkage.Blink);
        if ( v93 )
        {
          if ( Blink_high == 1 )
          {
            v99 = *((_BYTE *)p_Blink + 69);
            if ( (v99 & 1) == 0 && (v99 & 8) != 0 )
            {
              if ( p_Blink[9] == (char *)(p_Blink + 9)
                && (v25 > v118 || v22 > v91 && a2 - *((_DWORD *)p_Blink + 7) > 0x3C) )
              {
                IppDeleteNeighbor(p_Blink, 1LL);
              }
              else
              {
                ++v20;
                ++v21;
              }
            }
          }
        }
        else
        {
          v96 = 0;
          if ( Blink_high == 1 )
          {
            v95 = *((_BYTE *)p_Blink + 69);
            if ( (v95 & 1) == 0 && (v95 & 8) != 0 )
              v96 = 1;
          }
          v97 = v21 + 1;
          if ( !v96 )
            v97 = v21;
          v21 = v97;
        }
        v90 = RtlEnumerateEntryHashTable(v17, &Enumerator);
      }
      while ( v90 );
      v15 = v127;
    }
    RtlEndEnumerationHashTable(v17, &Enumerator);
    v98 = *(_QWORD *)(*(_QWORD *)v123 + 40LL);
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v98 + 20800);
    IppNeighborSetStartOrContinueTimer(v15, a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v138);
    _InterlockedExchange(v15 + 1, v20);
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v15 + 4) + 56LL), v21);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v27 = 0LL;
  v28 = v117;
  v116 = 0;
  _InterlockedDecrement(v123 + 98);
  if ( v117 )
  {
    v50 = v129;
    do
    {
      v51 = 0LL;
      Buf2 = 0LL;
      v52 = *(_QWORD ***)&v50[8 * v27];
      v53 = *((_QWORD *)P + v27);
      v54 = (volatile signed __int32 *)(unsigned int)v27;
      v127 = (volatile signed __int32 *)(unsigned int)v27;
      Buf1 = v52;
      v55 = *(volatile signed __int32 **)(v53 + 8);
      v56 = *(_QWORD *)(*(_QWORD *)v55 + 40LL);
      v124 = v56;
      if ( (byte_1C020AC95 & 2) != 0 )
      {
        if ( v52 )
          v112 = (const IN6_ADDR *)*v52[2];
        else
          v112 = &in6addr_any;
        IppTraceNeighborDiscovery(v55, v112, v53 + 136, 11LL);
        v52 = (_QWORD **)Buf1;
        v56 = v124;
      }
      if ( *(_DWORD *)(v53 + 64) > 1u
        || (v57 = *(_QWORD *)(v53 + 8), *(char *)(v57 + 400) < 0)
        && (*(_DWORD *)(*(_QWORD *)(v57 + 40) + 36LL) & 0x800) != 0 )
      {
        v89 = v53 + 136;
        LOBYTE(v89) = 1;
        (*(void (__fastcall **)(__int64, volatile signed __int32 *, _QWORD, __int64, _QWORD **, __int64, __int64))(v56 + 296))(
          v89,
          v55,
          *(_QWORD *)(v53 + 16),
          v53,
          v52,
          v53 + 136,
          v53 + 136);
      }
      else
      {
        v58 = v55 + 90;
        v59 = v55 + 72;
        while ( 1 )
        {
          v123 = 0LL;
          NewIrql = KfRaiseIrql(2u);
          memset(&v140, 0, sizeof(v140));
          _InterlockedAdd(v59 + 2, 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v59) )
          {
            _InterlockedDecrement(v59 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v59, &v140);
            _InterlockedAdd(v59 + 2, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
          }
          v60 = (volatile signed __int32 **)(v55 + 90);
          if ( v51 && !*((_QWORD *)v51 + 6) )
            v60 = (volatile signed __int32 **)(v51 + 16);
          v61 = *v60;
          if ( v61 != v58 )
          {
            do
            {
              v123 = v61 - 16;
              if ( memcmp((const void *)(v61 - 12), &Buf2, 8uLL) > 0 )
                break;
              v61 = *(volatile signed __int32 **)v61;
            }
            while ( v61 != v58 );
            v59 = v55 + 72;
          }
          v62 = 0LL;
          if ( v61 != v58 )
            v62 = v123;
          if ( v62 )
            _InterlockedAdd(v62 + 1, 1u);
          if ( v51 )
          {
            if ( *((int *)v51 + 1) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v51 + 1, 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v51 + 7),
                  IppCleanupSubInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v51);
              else
                IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v51);
            }
          }
          _InterlockedDecrement(v55 + 74);
          KeLowerIrql(NewIrql);
          v51 = v62;
          if ( !v62 )
            break;
          v67 = Buf1;
          Buf2 = *((_QWORD *)v62 + 2);
          LOBYTE(v67) = 1;
          (*(void (__fastcall **)(void *, volatile signed __int32 *, volatile signed __int32 *, _QWORD, void *, _QWORD, __int64))(v124 + 296))(
            v67,
            v55,
            v62,
            0LL,
            Buf1,
            0LL,
            v53 + 136);
        }
        LODWORD(v27) = v116;
        v54 = v127;
        v28 = v117;
        v50 = v129;
      }
      v63 = *((_QWORD *)P + (_QWORD)v54);
      v64 = *(_DWORD *)(v63 + 4);
      if ( v64 == 2 )
      {
        v64 = 2;
        if ( (*(_BYTE *)(v63 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v63 + 8) + 308LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v63 + 8) + 336LL) + 56LL), 1u);
          v64 = *(_DWORD *)(v63 + 4);
        }
      }
      if ( v64 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v63);
      IppDereferenceLocalAddress(*(_QWORD *)&v50[8 * (_QWORD)v54]);
      v27 = (unsigned int)(v27 + 1);
      v116 = v27;
    }
    while ( (unsigned int)v27 < v28 );
  }
  if ( P != v144 )
    ExFreePoolWithTag(P, 0);
  result = v134;
  if ( v134 )
  {
    LOBYTE(v26) = 1;
    return IppFlushDropQueue(v135, v134, v26);
  }
  return result;
}
