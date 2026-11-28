/*
 * XREFs of TcpInsertTcb @ 0x1C001E000
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C005E738 (INET_ADDR_EQUAL.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0137F00 (TcpCountSynRcvdInPartition.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C01447B8 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0144914 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C014A120 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r12
  ULONG_PTR v5; // rax
  __int16 v6; // r14
  PKSPIN_LOCK *v7; // rsi
  PKSPIN_LOCK v8; // rbx
  int v9; // r13d
  int v10; // edx
  _DWORD *v11; // rcx
  __int16 v12; // bx
  unsigned __int64 v13; // rbx
  KSPIN_LOCK *v14; // rdi
  KSPIN_LOCK v15; // rbx
  LARGE_INTEGER v16; // rax
  LARGE_INTEGER v17; // r9
  __int64 v18; // r11
  LARGE_INTEGER v19; // rcx
  unsigned __int64 v20; // r8
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int64 v23; // rbx
  __int64 v24; // r9
  __int64 v25; // r12
  int v26; // ecx
  __int64 v27; // rbx
  KSPIN_LOCK *v28; // r14
  int v29; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v31; // rbx
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // rdi
  unsigned __int64 v34; // rbx
  __int16 v35; // ax
  int v36; // eax
  KSPIN_LOCK v37; // r12
  __int16 v38; // cx
  int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // rax
  LARGE_INTEGER v42; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v44; // zf
  LONG v45; // r8d
  PDEVICE_OBJECT v46; // r10
  __int64 v47; // rdx
  __int16 v48; // cx
  unsigned int v49; // r8d
  __int16 v50; // r14
  ULONG_PTR v51; // r12
  __int16 v52; // si
  PRTL_DYNAMIC_HASH_TABLE *v53; // rdi
  PKSPIN_LOCK v54; // rbx
  _DWORD *v55; // rcx
  __int16 v56; // bx
  __int64 v57; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r14
  __int64 v60; // r10
  _LIST_ENTRY *v61; // r8
  _QWORD *v62; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v63; // rax
  _LIST_ENTRY **v64; // r14
  __int64 v65; // r9
  _QWORD *v66; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v68; // rbx
  __int64 v69; // r9
  _QWORD *v70; // rdx
  _BYTE *v71; // rsi
  ADDRESS_FAMILY v72; // r12
  __int64 v73; // r10
  ADDRESS_FAMILY v74; // bx
  int v75; // r8d
  bool v76; // di
  __int64 v77; // rsi
  int v78; // ebx
  UCHAR v79; // al
  __int64 v80; // r8
  ADDRESS_FAMILY v81; // r12
  __int64 v82; // r10
  ADDRESS_FAMILY v83; // bx
  int v84; // ecx
  bool v85; // di
  __int64 v86; // rsi
  int v87; // ebx
  UCHAR v88; // al
  __int64 v89; // r8
  ADDRESS_FAMILY v90; // r12
  __int64 v91; // r10
  ADDRESS_FAMILY v92; // di
  int v93; // ecx
  bool v94; // si
  __int64 v95; // r14
  int v96; // edi
  UCHAR v97; // al
  __int64 v98; // r8
  ADDRESS_FAMILY v100; // r12
  __int64 v101; // r10
  ADDRESS_FAMILY v102; // di
  int v103; // ecx
  bool v104; // si
  __int64 v105; // r14
  int v106; // edi
  UCHAR v107; // al
  __int64 v108; // r8
  __int16 v109; // cx
  __int16 v110; // r14
  ULONG_PTR v111; // r12
  __int16 v112; // si
  PRTL_DYNAMIC_HASH_TABLE *v113; // rdi
  PKSPIN_LOCK v114; // rbx
  _DWORD *v115; // rcx
  __int16 v116; // bx
  char v117; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR v120; // [rsp+80h] [rbp-80h]
  _BYTE *v121; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v122; // [rsp+90h] [rbp-70h]
  ULONG_PTR Signature; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v126; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v127; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v128[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v129[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v130[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v131[2]; // [rsp+120h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = PartitionMask;
  v121 = a2;
  v120 = v3;
  Signature = v5;
  v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v3));
  v8 = *v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v7, &LockHandle);
  v9 = 0;
  v10 = 0;
  if ( *((int *)v8 + 2) >= 0 )
  {
    v11 = v8 + 8;
    do
    {
      while ( *v11 )
        ;
      ++v10;
      v11 += 16;
    }
    while ( v10 <= *((_DWORD *)v8 + 2) );
  }
  if ( v6 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v12 = PartitionMask;
      v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v3));
      RtlAcquireScalableWriteLockAtDpcLevel(*v7, &LockHandle);
    }
    while ( v12 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v14 = &TimerTable[51 * a3];
    v15 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v14[3] )
    {
      v16 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v17 = PerformanceFrequency;
      v18 = *((unsigned __int16 *)v14 + 16);
      v19 = v16;
      v20 = ((1000000 * HIDWORD(v16.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v16.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v16.LowPart)
          / PerformanceFrequency.QuadPart;
      v21 = v18 - 1;
      if ( !(_WORD)v18 )
        v21 = 2;
      if ( (__int64)(v14[v21 + 5] - v19.QuadPart) > 0 )
        v19.QuadPart = v14[v21 + 5];
      v14[v18 + 5] = v19.QuadPart;
      if ( (__int64)(v14[v21 + 11] - v20) <= 0 )
      {
        v14[v18 + 11] = v20;
      }
      else
      {
        v14[v18 + 11] = v14[v21 + 11];
        v20 = v14[v21 + 11];
      }
      v14[v18 + 8] = v17.QuadPart;
      v14[v18 + 14] = v15;
      v22 = *((_WORD *)v14 + 16) + 1;
      v14[2] = v20;
      v14[3] = v15;
      *((_WORD *)v14 + 16) = v22 % 3u;
    }
    v13 = v14[2];
  }
  else
  {
    v13 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v23 = v13 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v7[3]) )
    RtlResumeTimerWheel(v7[3], (unsigned int)v23);
  LOBYTE(v24) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(v7[3], a1 + 1000, (unsigned int)(v23 + 20), v24) )
  {
    v25 = *(int *)(a1 + 1016);
    if ( !(_DWORD)v25 )
      goto LABEL_65;
    v26 = *((_DWORD *)v7 + 34);
    if ( v26 )
    {
      if ( (int)v25 - v26 >= 0 )
        goto LABEL_65;
    }
    *((_DWORD *)v7 + 34) = v25;
    v27 = ((char *)v7 - (_BYTE *)PartitionTable) / 152;
    v28 = &TimerTable[51 * ((unsigned int)v27 % KeQueryActiveProcessorCountEx(0xFFFFu))];
    KeAcquireSpinLockAtDpcLevel(v28);
    if ( (v28[1] & 8) != 0 )
    {
      v29 = *((_DWORD *)v28 + 87);
      v117 = 0;
      if ( !v29 || (int)v25 - v29 < 0 )
      {
        *((_DWORD *)v28 + 87) = v25;
        v117 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v32 = MEMORY[0xFFFFF78000000008];
        v33 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v33[3] )
        {
          v33[2] = TcpConvertPerformanceCounterToMicroseconds(
                     &TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v33[3] = v32;
        }
        v31 = v33[2];
      }
      else
      {
        v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v34 = v31 / 0x3E8;
      if ( !v117 )
      {
        if ( 10000 * (v25 - (unsigned int)v34) >= (__int64)(v28[19] - v28[20] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_64;
        ++*((_DWORD *)v28 + 42);
      }
      v35 = *((_WORD *)v28 + 4);
      if ( (v35 & 2) == 0 )
      {
        if ( (v35 & 4) != 0 )
        {
          v46 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_64;
          }
          v47 = 11LL;
        }
        else
        {
          *((_WORD *)v28 + 4) = v35 | 4;
          v36 = v34 + 10;
          *((_DWORD *)v28 + 87) = v34 + 10;
          if ( (_DWORD)v34 == -10 )
          {
            *((_DWORD *)v28 + 87) = 1;
            v36 = 1;
          }
          v37 = v28[18];
          v122.QuadPart = 0LL;
          v38 = *((_WORD *)v28 + 4);
          if ( v36 )
          {
            if ( (v38 & 1) != 0 )
              *((_WORD *)v28 + 4) = v38 & 0xFFFE;
            v39 = v36 - v34;
            if ( v39 <= 0 )
              v40 = 1LL;
            else
              v40 = 10000LL * v39;
            v41 = v40 + MEMORY[0xFFFFF78000000008];
            v42.QuadPart = -v40;
            v122 = v42;
            v28[20] = v42.QuadPart;
            v28[18] = v41;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v44 = (v28[1] & 8) == 0;
            v28[19] = UnbiasedInterruptTime;
            v45 = 1;
            if ( v44 )
              v45 = 100;
            KeSetTimerEx((PKTIMER)(v28 + 31), v42, v45, (PKDPC)(v28 + 23));
          }
          else if ( (v38 & 1) == 0 )
          {
            *((_WORD *)v28 + 4) = v38 | 1;
            KeCancelTimer((PKTIMER)(v28 + 31));
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
            McTemplateK0qqqqqxxiq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              ((char *)v28 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v28 + 4) >> 3) & 1,
              1,
              HIDWORD(KeGetPcr()[1].LockArray),
              ((char *)v28 - (char *)TimerTable) / 408,
              v34,
              *((_DWORD *)v28 + 87),
              v37,
              v28[18],
              v122.QuadPart,
              (v28[1] & 8) != 0);
          v46 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_64;
          }
          v47 = 10LL;
        }
        WPP_SF_Dd(*((_QWORD *)v46 + 3), v47, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
      }
    }
LABEL_64:
    KeReleaseSpinLockFromDpcLevel(v28);
LABEL_65:
    v3 = v120;
  }
  if ( a3 == *((_DWORD *)v7 + 30) )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v3, 0LL);
    if ( *(_DWORD *)(a1 + 108) == 3 )
    {
      v48 = *(_WORD *)(a1 + 122);
      *(_DWORD *)(a1 + 692) |= 0x10u;
      if ( (v48 & 0x1F) == 1 )
      {
        v48 |= 0x1000u;
        *(_WORD *)(a1 + 122) = v48;
      }
      v49 = *((_DWORD *)v7 + 31) + 1;
      *((_DWORD *)v7 + 31) = v49;
      if ( (v48 & 0x1000) != 0 )
        ++*((_DWORD *)v7 + 33);
      if ( !*((_BYTE *)v7 + 142)
        && v49 >= SynRcvdLimit
        && (v49 >= 3 * SynRcvdLimit || *((_DWORD *)v7 + 32) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        *((_BYTE *)v7 + 141) = 1;
        TcpPartitionDelay(v7);
      }
    }
    *((_DWORD *)v7 + 30) = 1280;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v50 = PartitionMask;
    v51 = Signature;
    v52 = Signature;
    v53 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & Signature));
    v54 = (PKSPIN_LOCK)*v53;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v53)->Flags, &LockHandle);
    if ( *((int *)v54 + 2) >= 0 )
    {
      v55 = v54 + 8;
      do
      {
        while ( *v55 )
          ;
        ++v9;
        v55 += 16;
      }
      while ( v9 <= *((_DWORD *)v54 + 2) );
    }
    if ( v50 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v56 = PartitionMask;
        v53 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v52));
        RtlAcquireScalableWriteLockAtDpcLevel(*v53, &LockHandle);
      }
      while ( v56 != PartitionMask );
    }
    RtlInsertEntryHashTable(v53[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v51, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v121 )
      *v121 = 0;
    v57 = a3;
LABEL_156:
    ++*(_DWORD *)((v57 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_157:
    *(_DWORD *)(a1 + 116) |= 4u;
    return 0LL;
  }
  while ( 2 )
  {
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], v3, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
          && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
        {
          v60 = *(_QWORD *)(a1 + 16);
          if ( (_LIST_ENTRY *)v60 == p_Blink[2] )
          {
            v61 = p_Blink[3];
            v62 = *(_QWORD **)(a1 + 24);
            if ( *(_LIST_ENTRY **)(*v62 + 16LL) == v61->Flink[1].Flink )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v60 + 24), v62[2], v61[1].Flink) )
                break;
            }
          }
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], &Context);
        if ( !NextEntryHashTable )
          goto LABEL_93;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v72 = 23;
        v73 = *(_QWORD *)(a1 + 16);
        v74 = 23;
        v75 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v75 )
        {
          v74 = *(_WORD *)(v73 + 24);
          v72 = v74;
        }
        v76 = v75 != 0;
        v77 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v73 + 24),
                v75 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v128[0] = a1;
        v128[1] = 0LL;
        v78 = SOCKADDR_SIZE(v74);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v76,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v79 = SOCKADDR_SIZE(v72);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
          (unsigned int)v128,
          (_DWORD)p_Blink,
          v79,
          v80,
          v78,
          v77,
          0,
          0);
      }
      return 3221225994LL;
    }
LABEL_93:
    *(_OWORD *)&v126.ChainHead = 0LL;
    v63 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3, v3, &v126);
    if ( v63 )
    {
      while ( 1 )
      {
        v64 = &v63[-1].Linkage.Blink;
        if ( *(_WORD *)(a1 + 114) == HIWORD(v63[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v64 + 62) )
        {
          v65 = *(_QWORD *)(a1 + 16);
          if ( (_LIST_ENTRY *)v65 == v64[9] )
          {
            v66 = *(_QWORD **)(a1 + 24);
            if ( *(_LIST_ENTRY **)(*v66 + 16LL) == v64[10][1].Flink )
            {
              if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v65 + 24), v66[2], v64 + 13) )
                break;
            }
          }
        }
        v63 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3, &v126);
        if ( !v63 )
          goto LABEL_100;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v81 = 23;
        v82 = *(_QWORD *)(a1 + 16);
        v83 = 23;
        v84 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v84 )
        {
          v83 = *(_WORD *)(v82 + 24);
          v81 = v83;
        }
        v85 = v84 != 0;
        v86 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v82 + 24),
                v84 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v129[0] = a1;
        v129[1] = 0LL;
        v87 = SOCKADDR_SIZE(v83);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v85,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v88 = SOCKADDR_SIZE(v81);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
          (unsigned int)v129,
          (_DWORD)v64,
          v88,
          v89,
          v87,
          v86,
          0,
          0);
      }
      return 3221225994LL;
    }
LABEL_100:
    *(_OWORD *)&v127.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, v3, &v127);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, &v127) )
    {
      v68 = i;
      if ( !i )
      {
        if ( v121 )
          *v121 = 0;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v3, &Context);
        if ( *(_DWORD *)(a1 + 108) == 3 )
        {
          v109 = *(_WORD *)(a1 + 122);
          *(_DWORD *)(a1 + 692) |= 0x10u;
          if ( (v109 & 0x1F) == 1 )
          {
            v109 |= 0x1000u;
            *(_WORD *)(a1 + 122) = v109;
          }
          TcpCountSynRcvdInPartition(v7, (v109 & 0x1000) != 0);
        }
        *((_DWORD *)v7 + 30) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v110 = PartitionMask;
        v111 = Signature;
        v112 = Signature;
        v113 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & Signature));
        v114 = (PKSPIN_LOCK)*v113;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v113)->Flags, &LockHandle);
        if ( *((int *)v114 + 2) >= 0 )
        {
          v115 = v114 + 8;
          do
          {
            while ( *v115 )
              ;
            ++v9;
            v115 += 16;
          }
          while ( v9 <= *((_DWORD *)v114 + 2) );
        }
        if ( v110 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v116 = PartitionMask;
            v113 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v112));
            RtlAcquireScalableWriteLockAtDpcLevel(*v113, &LockHandle);
          }
          while ( v116 != PartitionMask );
        }
        RtlInsertEntryHashTable(v113[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v111, 0LL);
        *((_DWORD *)v113 + 30) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v57 = HIDWORD(KeGetPcr()[1].LockArray);
        goto LABEL_156;
      }
      if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
      {
        v69 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v69 == i[2].Linkage.Flink )
        {
          v70 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v70 + 16LL) == i[3].Linkage.Blink[1].Flink )
          {
            if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v69 + 24), v70[2], &i[3].Signature) )
              break;
          }
        }
      }
    }
    v71 = v121;
    if ( !v121 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v100 = 23;
        v101 = *(_QWORD *)(a1 + 16);
        v102 = 23;
        v103 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v103 )
        {
          v102 = *(_WORD *)(v101 + 24);
          v100 = v102;
        }
        v104 = v103 != 0;
        v105 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v101 + 24),
                 v103 != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
        v131[0] = a1;
        v131[1] = 0LL;
        v106 = SOCKADDR_SIZE(v102);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v104,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v107 = SOCKADDR_SIZE(v100);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
          (unsigned int)v131,
          (_DWORD)v68,
          v107,
          v108,
          v106,
          v105,
          0,
          0);
      }
      return 3221225994LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)&v68[2].Signature);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v68[2].Linkage.Blink);
    if ( !BYTE5(v68[2].Signature) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v68[2].Linkage.Blink);
      TcpDereferenceTimeWaitTcb(v68);
      v7 = (PKSPIN_LOCK *)TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
      continue;
    }
    break;
  }
  if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v68, *(unsigned int *)(a1 + 408), a1 + 124) )
  {
    TcpReplaceTimeWaitTcbWithTcb(v68);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v68[2].Linkage.Blink);
    TcpDereferenceTimeWaitTcb(v68);
    *v71 = 1;
    goto LABEL_157;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v68[2].Linkage.Blink);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v90 = 23;
    v91 = *(_QWORD *)(a1 + 16);
    v92 = 23;
    v93 = *(_DWORD *)(a1 + 116) & 0x10;
    if ( !v93 )
    {
      v92 = *(_WORD *)(v91 + 24);
      v90 = v92;
    }
    v94 = v93 != 0;
    v95 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(v91 + 24),
            v93 != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v130[0] = a1;
    v130[1] = 0LL;
    v96 = SOCKADDR_SIZE(v92);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v94,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v97 = SOCKADDR_SIZE(v90);
    McTemplateK0pqbr1qbr3qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
      (unsigned int)v130,
      (_DWORD)v68,
      v97,
      v98,
      v96,
      v95,
      0,
      0);
  }
  TcpDereferenceTimeWaitTcb(v68);
  return 3221225994LL;
}
