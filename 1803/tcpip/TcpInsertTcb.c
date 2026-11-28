/*
 * XREFs of TcpInsertTcb @ 0x1C00576A0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     INET_ADDR_EQUAL @ 0x1C006AADC (INET_ADDR_EQUAL.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00F3624 (TcpCountSynRcvdInPartition.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0106848 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0106E3C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C010FBE8 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // rax
  ULONG_PTR v5; // rcx
  __int16 v6; // si
  __int16 v7; // di
  char *v8; // r15
  PKSPIN_LOCK v9; // rbx
  int v10; // r12d
  int v11; // edx
  _DWORD *v12; // rcx
  __int16 v13; // bx
  unsigned __int64 v14; // rbx
  KSPIN_LOCK *v15; // rdi
  KSPIN_LOCK v16; // rbx
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // r9
  __int64 v19; // r11
  LARGE_INTEGER v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // rbx
  __int64 v25; // r9
  __int64 v26; // r13
  int v27; // ecx
  __int64 v28; // rbx
  KSPIN_LOCK *v29; // rsi
  int v30; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v32; // rbx
  KSPIN_LOCK v33; // rbx
  KSPIN_LOCK *v34; // rdi
  unsigned __int64 v35; // rbx
  __int16 v36; // ax
  int v37; // eax
  KSPIN_LOCK v38; // r13
  __int16 v39; // cx
  int v40; // eax
  __int64 v41; // rdi
  __int64 v42; // rax
  LARGE_INTEGER v43; // rdi
  LONG v44; // r8d
  PDEVICE_OBJECT v45; // r10
  __int64 v46; // r8
  __int64 v47; // rdx
  unsigned __int16 v48; // ax
  __int16 v49; // ax
  bool v50; // cl
  unsigned int v51; // edx
  __int16 v52; // r15
  __int16 v53; // si
  PRTL_DYNAMIC_HASH_TABLE *v54; // rdi
  PKSPIN_LOCK v55; // rbx
  _DWORD *v56; // rcx
  __int16 v57; // bx
  __int64 v58; // rdx
  ULONG_PTR v59; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  __int64 v62; // r10
  _LIST_ENTRY *v63; // r8
  _QWORD *v64; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v65; // rax
  __int64 v66; // r9
  _QWORD *v67; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v69; // rbx
  __int64 v70; // r9
  _QWORD *v71; // rdx
  _BYTE *v72; // rsi
  ADDRESS_FAMILY v73; // r15
  __int64 v74; // rax
  int v75; // r13d
  int v76; // edx
  ADDRESS_FAMILY v77; // bx
  __int64 v78; // rdi
  int v79; // ebx
  UCHAR v80; // al
  __int64 v81; // r8
  _QWORD *v82; // r8
  ADDRESS_FAMILY v84; // r15
  __int64 v85; // rax
  int v86; // r13d
  int v87; // edx
  ADDRESS_FAMILY v88; // bx
  __int64 v89; // rdi
  int v90; // ebx
  __int64 v91; // r8
  ADDRESS_FAMILY v92; // r15
  __int64 v93; // rax
  int v94; // r13d
  int v95; // edx
  ADDRESS_FAMILY v96; // di
  __int64 v97; // rsi
  int v98; // edi
  UCHAR v99; // al
  __int64 v100; // r8
  ADDRESS_FAMILY v101; // r15
  __int64 v102; // rax
  int v103; // r13d
  int v104; // edx
  ADDRESS_FAMILY v105; // di
  __int64 v106; // rsi
  int v107; // edi
  UCHAR v108; // al
  __int64 v109; // r8
  __int64 v110; // rdx
  unsigned __int16 v111; // ax
  __int16 v112; // ax
  __int16 v113; // r15
  ULONG_PTR v114; // r13
  __int16 v115; // si
  PRTL_DYNAMIC_HASH_TABLE *v116; // rdi
  PKSPIN_LOCK v117; // rbx
  _DWORD *v118; // rcx
  __int16 v119; // bx
  __int64 v120; // [rsp+28h] [rbp-D8h]
  int v121; // [rsp+30h] [rbp-D0h]
  __int64 v122; // [rsp+38h] [rbp-C8h]
  char v123; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _BYTE *v126; // [rsp+80h] [rbp-80h]
  ULONG_PTR v127; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v128; // [rsp+90h] [rbp-70h]
  ULONG_PTR Signature; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v132; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v133; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v134[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v135[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v136[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v137[2]; // [rsp+120h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = PartitionMask;
  Signature = v3;
  v7 = v3;
  v126 = a2;
  v127 = v5;
  v8 = (char *)PartitionTable + 152 * (v3 & (unsigned __int16)PartitionMask);
  v9 = *(PKSPIN_LOCK *)v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
  v10 = 0;
  v11 = 0;
  if ( *((int *)v9 + 2) >= 0 )
  {
    v12 = v9 + 8;
    do
    {
      while ( *v12 )
        ;
      ++v11;
      v12 += 16;
    }
    while ( v11 <= *((_DWORD *)v9 + 2) );
  }
  if ( v6 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v13 = PartitionMask;
      v8 = (char *)PartitionTable + 152 * (unsigned __int16)(v7 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v8, &LockHandle);
    }
    while ( v13 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v15 = &TimerTable[51 * a3];
    v16 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v15[3] )
    {
      v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v18 = PerformanceFrequency;
      v19 = *((unsigned __int16 *)v15 + 16);
      v20 = v17;
      v21 = ((1000000 * HIDWORD(v17.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v17.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v17.LowPart)
          / PerformanceFrequency.QuadPart;
      v22 = v19 - 1;
      if ( !(_WORD)v19 )
        v22 = 2;
      if ( (__int64)(v15[v22 + 5] - v20.QuadPart) > 0 )
        v20.QuadPart = v15[v22 + 5];
      v15[v19 + 5] = v20.QuadPart;
      if ( (__int64)(v15[v22 + 11] - v21) <= 0 )
      {
        v15[v19 + 11] = v21;
      }
      else
      {
        v15[v19 + 11] = v15[v22 + 11];
        v21 = v15[v22 + 11];
      }
      v15[v19 + 8] = v18.QuadPart;
      v15[v19 + 14] = v16;
      v23 = *((_WORD *)v15 + 16) + 1;
      v15[2] = v21;
      v15[3] = v16;
      *((_WORD *)v15 + 16) = v23 % 3u;
    }
    v14 = v15[2];
  }
  else
  {
    v14 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v24 = v14 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v8 + 3)) )
    RtlResumeTimerWheel(*((_QWORD *)v8 + 3), (unsigned int)v24);
  LOBYTE(v25) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v8 + 3), a1 + 792, (unsigned int)(v24 + 20), v25) )
  {
    v26 = *(int *)(a1 + 808);
    if ( (_DWORD)v26 )
    {
      v27 = *((_DWORD *)v8 + 34);
      if ( !v27 || (int)v26 - v27 < 0 )
      {
        *((_DWORD *)v8 + 34) = v26;
        v28 = (v8 - (_BYTE *)PartitionTable) / 152;
        v29 = &TimerTable[51 * ((unsigned int)v28 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v29);
        if ( (v29[1] & 8) != 0 )
        {
          v30 = *((_DWORD *)v29 + 87);
          v123 = 0;
          if ( !v30 || (int)v26 - v30 < 0 )
          {
            *((_DWORD *)v29 + 87) = v26;
            v123 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v33 = MEMORY[0xFFFFF78000000008];
            v34 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v34[3] )
            {
              v34[2] = TcpConvertPerformanceCounterToMicroseconds(
                         &TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v34[3] = v33;
            }
            v32 = v34[2];
          }
          else
          {
            v32 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v35 = v32 / 0x3E8;
          if ( !v123 )
          {
            if ( 10000 * (v26 - (unsigned int)v35) >= (__int64)(v29[19] - v29[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_64;
            ++*((_DWORD *)v29 + 42);
          }
          v36 = *((_WORD *)v29 + 4);
          if ( (v36 & 2) == 0 )
          {
            if ( (v36 & 4) != 0 )
            {
              v45 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_64;
              }
              v46 = (char *)v29
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v29 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v47 = 11LL;
            }
            else
            {
              *((_WORD *)v29 + 4) = v36 | 4;
              v37 = v35 + 10;
              *((_DWORD *)v29 + 87) = v35 + 10;
              if ( (_DWORD)v35 == -10 )
              {
                *((_DWORD *)v29 + 87) = 1;
                v37 = 1;
              }
              v38 = v29[18];
              v128.QuadPart = 0LL;
              v39 = *((_WORD *)v29 + 4);
              if ( v37 )
              {
                if ( (v39 & 1) != 0 )
                  *((_WORD *)v29 + 4) = v39 & 0xFFFE;
                v40 = v37 - v35;
                if ( v40 <= 0 )
                  v41 = 1LL;
                else
                  v41 = 10000LL * v40;
                v42 = v41 + MEMORY[0xFFFFF78000000008];
                v43.QuadPart = -v41;
                v128 = v43;
                v29[20] = v43.QuadPart;
                v29[18] = v42;
                v29[19] = KeQueryUnbiasedInterruptTime();
                v44 = 1;
                if ( (v29[1] & 8) == 0 )
                  v44 = 100;
                KeSetTimerEx((PKTIMER)(v29 + 31), v43, v44, (PKDPC)(v29 + 23));
              }
              else if ( (v39 & 1) == 0 )
              {
                *((_WORD *)v29 + 4) = v39 | 1;
                KeCancelTimer((PKTIMER)(v29 + 31));
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
                McTemplateK0qqqqqxxiq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  ((char *)v29 - (char *)TimerTable) / 408,
                  (*((unsigned __int16 *)v29 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  ((char *)v29 - (char *)TimerTable) / 408,
                  v35,
                  *((_DWORD *)v29 + 87),
                  v38,
                  v29[18],
                  v128.QuadPart,
                  (v29[1] & 8) != 0);
              v45 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_64;
              }
              v46 = (char *)v29
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v29 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v47 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v45 + 3),
              v47,
              &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
              ((unsigned __int64)v46 >> 63) + (v46 >> 8),
              v35);
          }
        }
LABEL_64:
        KeReleaseSpinLockFromDpcLevel(v29);
      }
    }
  }
  if ( a3 == *((_DWORD *)v8 + 30) )
  {
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
      Signature,
      0LL);
    if ( *(_DWORD *)(a1 + 108) == 3 )
    {
      v48 = *(_WORD *)(a1 + 122);
      *(_DWORD *)(a1 + 620) |= 0x20u;
      v49 = (v48 >> 1) & 0x1F;
      v50 = v49 == 1 || (unsigned __int16)(v49 - 12) <= 1u;
      v51 = *((_DWORD *)v8 + 31) + 1;
      *((_DWORD *)v8 + 31) = v51;
      if ( v50 )
        ++*((_DWORD *)v8 + 33);
      if ( !v8[142]
        && v51 >= SynRcvdLimit
        && (v51 >= 3 * SynRcvdLimit || *((_DWORD *)v8 + 32) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        v8[141] = 1;
        TcpPartitionDelay(v8);
      }
    }
    *((_DWORD *)v8 + 30) = 1280;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v52 = PartitionMask;
    v53 = v127;
    v54 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (v127 & (unsigned __int16)PartitionMask));
    v55 = (PKSPIN_LOCK)*v54;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v54)->Flags, &LockHandle);
    if ( *((int *)v55 + 2) >= 0 )
    {
      v56 = v55 + 8;
      do
      {
        while ( *v56 )
          ;
        ++v10;
        v56 += 16;
      }
      while ( v10 <= *((_DWORD *)v55 + 2) );
    }
    if ( v52 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v57 = PartitionMask;
        v54 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v53 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v54, &LockHandle);
      }
      while ( v57 != PartitionMask );
    }
    RtlInsertEntryHashTable(v54[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v127, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v126 )
      *v126 = 0;
    v58 = a3;
LABEL_173:
    ++*(_DWORD *)((v58 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_174:
    *(_DWORD *)(a1 + 116) |= 4u;
    return 0LL;
  }
  v59 = Signature;
  while ( 2 )
  {
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), v59, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
          && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
        {
          v62 = *(_QWORD *)(a1 + 16);
          if ( (_LIST_ENTRY *)v62 == p_Blink[2] )
          {
            v63 = p_Blink[3];
            v64 = *(_QWORD **)(a1 + 24);
            if ( *(_LIST_ENTRY **)(*v64 + 16LL) == v63->Flink[1].Flink )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v62 + 24), v64[2], v63[1].Flink) )
                break;
            }
          }
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_95;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x40) == 0 )
      {
        return 3221225994LL;
      }
      v73 = 23;
      v74 = *(_QWORD *)(a1 + 16);
      v75 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v75 )
      {
        v76 = 1;
        v77 = 23;
      }
      else
      {
        v77 = *(_WORD *)(v74 + 24);
        v76 = 0;
      }
      if ( !v75 )
        v73 = *(_WORD *)(v74 + 24);
      v78 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v74 + 24),
              v76,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v134[0] = a1;
      v134[1] = 0LL;
      v79 = SOCKADDR_SIZE(v77);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        (unsigned __int8)v75,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v80 = SOCKADDR_SIZE(v73);
      v122 = v78;
      v121 = v79;
      v120 = v81;
      v82 = v134;
      goto LABEL_123;
    }
LABEL_95:
    *(_OWORD *)&v132.ChainHead = 0LL;
    v65 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 120LL), v59, &v132);
    if ( v65 )
    {
      while ( 1 )
      {
        p_Blink = &v65[-1].Linkage.Blink;
        if ( *(_WORD *)(a1 + 114) == HIWORD(v65[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 62) )
        {
          v66 = *(_QWORD *)(a1 + 16);
          if ( (_LIST_ENTRY *)v66 == p_Blink[9] )
          {
            v67 = *(_QWORD **)(a1 + 24);
            if ( *(_LIST_ENTRY **)(*v67 + 16LL) == p_Blink[10][1].Flink )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v66 + 24), v67[2], p_Blink + 13) )
                break;
            }
          }
        }
        v65 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 120LL), &v132);
        if ( !v65 )
          goto LABEL_102;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x40) == 0 )
      {
        return 3221225994LL;
      }
      v84 = 23;
      v85 = *(_QWORD *)(a1 + 16);
      v86 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v86 )
      {
        v87 = 1;
        v88 = 23;
      }
      else
      {
        v88 = *(_WORD *)(v85 + 24);
        v87 = 0;
      }
      if ( !v86 )
        v84 = *(_WORD *)(v85 + 24);
      v89 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v85 + 24),
              v87,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v135[0] = a1;
      v135[1] = 0LL;
      v90 = SOCKADDR_SIZE(v88);
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        (unsigned __int8)v86,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v80 = SOCKADDR_SIZE(v84);
      v122 = v89;
      v121 = v90;
      v120 = v91;
      v82 = v135;
LABEL_123:
      McTemplateK0pqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
        (_DWORD)v82,
        (_DWORD)p_Blink,
        v80,
        v120,
        v121,
        v122,
        0,
        0);
      return 3221225994LL;
    }
LABEL_102:
    *(_OWORD *)&v133.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 40LL), v59, &v133);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 40LL), &v133) )
    {
      v69 = (__int64)i;
      if ( !i )
      {
        if ( v126 )
          *v126 = 0;
        RtlInsertEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          v59,
          &Context);
        if ( *(_DWORD *)(a1 + 108) == 3 )
        {
          v111 = *(_WORD *)(a1 + 122);
          *(_DWORD *)(a1 + 620) |= 0x20u;
          v112 = (v111 >> 1) & 0x1F;
          LOBYTE(v110) = v112 == 1 || (unsigned __int16)(v112 - 12) <= 1u;
          TcpCountSynRcvdInPartition(v8, v110);
        }
        *((_DWORD *)v8 + 30) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v113 = PartitionMask;
        v114 = v127;
        v115 = v127;
        v116 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (v127 & (unsigned __int16)PartitionMask));
        v117 = (PKSPIN_LOCK)*v116;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v116)->Flags, &LockHandle);
        if ( *((int *)v117 + 2) >= 0 )
        {
          v118 = v117 + 8;
          do
          {
            while ( *v118 )
              ;
            ++v10;
            v118 += 16;
          }
          while ( v10 <= *((_DWORD *)v117 + 2) );
        }
        if ( v113 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v119 = PartitionMask;
            v116 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v115 & PartitionMask));
            RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v116, &LockHandle);
          }
          while ( v119 != PartitionMask );
        }
        RtlInsertEntryHashTable(v116[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v114, 0LL);
        *((_DWORD *)v116 + 30) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v58 = HIDWORD(KeGetPcr()[1].LockArray);
        goto LABEL_173;
      }
      if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
      {
        v70 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v70 == i[2].Linkage.Flink )
        {
          v71 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v71 + 16LL) == i[3].Linkage.Blink[1].Flink )
          {
            if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v70 + 24), v71[2], &i[3].Signature) )
              break;
          }
        }
      }
    }
    v72 = v126;
    if ( !v126 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v101 = 23;
        v102 = *(_QWORD *)(a1 + 16);
        v103 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v103 )
        {
          v104 = 1;
          v105 = 23;
        }
        else
        {
          v105 = *(_WORD *)(v102 + 24);
          v104 = 0;
        }
        if ( !v103 )
          v101 = *(_WORD *)(v102 + 24);
        v106 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v102 + 24),
                 v104,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
        v137[0] = a1;
        v137[1] = 0LL;
        v107 = SOCKADDR_SIZE(v105);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          (unsigned __int8)v103,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v108 = SOCKADDR_SIZE(v101);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
          (unsigned int)v137,
          v69,
          v108,
          v109,
          v107,
          v106,
          0,
          0);
      }
      return 3221225994LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v69 + 64));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v69 + 56));
    if ( !*(_BYTE *)(v69 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v69 + 56));
      TcpDereferenceTimeWaitTcb(v69);
      v8 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v59, &LockHandle);
      continue;
    }
    break;
  }
  if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v69, *(unsigned int *)(a1 + 344), a1 + 124) )
  {
    TcpReplaceTimeWaitTcbWithTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v69);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v69 + 56));
    TcpDereferenceTimeWaitTcb(v69);
    *v72 = 1;
    goto LABEL_174;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v69 + 56));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v92 = 23;
    v93 = *(_QWORD *)(a1 + 16);
    v94 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v94 )
    {
      v95 = 1;
      v96 = 23;
    }
    else
    {
      v96 = *(_WORD *)(v93 + 24);
      v95 = 0;
    }
    if ( !v94 )
      v92 = *(_WORD *)(v93 + 24);
    v97 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(v93 + 24),
            v95,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v136[0] = a1;
    v136[1] = 0LL;
    v98 = SOCKADDR_SIZE(v96);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      (unsigned __int8)v94,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v99 = SOCKADDR_SIZE(v92);
    McTemplateK0pqbqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
      (unsigned int)v136,
      v69,
      v99,
      v100,
      v98,
      v97,
      0,
      0);
  }
  TcpDereferenceTimeWaitTcb(v69);
  return 3221225994LL;
}
