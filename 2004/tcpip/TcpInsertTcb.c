/*
 * XREFs of TcpInsertTcb @ 0x1C00038F0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     INET_ADDR_EQUAL @ 0x1C002357C (INET_ADDR_EQUAL.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009B720 (TcpDereferenceTimeWaitTcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C009BF98 (TcpCountSynRcvdInPartition.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0110E0C (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111228 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C01173B4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r13
  __int16 v4; // di
  _BYTE *v5; // r15
  ULONG_PTR v7; // rax
  __int64 v8; // r12
  char *v9; // rsi
  PKSPIN_LOCK v10; // rbx
  __int64 v11; // rbx
  char *v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  __int64 v15; // r9
  __int16 v16; // cx
  bool v17; // dl
  unsigned int v18; // ecx
  __int16 v19; // di
  ULONG_PTR v20; // r13
  PRTL_DYNAMIC_HASH_TABLE *v21; // rbx
  PKSPIN_LOCK v22; // rsi
  __int64 v23; // rdx
  __int64 v25; // rdi
  int v26; // ecx
  __int64 v27; // rbx
  char *v28; // r15
  int v29; // ecx
  unsigned int LockArray_high; // ecx
  __int64 v31; // rbx
  char *v32; // rcx
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  __int16 v35; // ax
  int v36; // eax
  __int16 v37; // dx
  LARGE_INTEGER v38; // rdi
  char *v39; // r9
  int v40; // eax
  __int64 v41; // rdi
  __int64 v42; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v44; // zf
  LONG v45; // r8d
  PDEVICE_OBJECT v46; // r10
  LARGE_INTEGER v47; // rax
  LARGE_INTEGER v48; // r9
  LARGE_INTEGER v49; // r8
  __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  unsigned __int16 v52; // ax
  unsigned __int16 v53; // ax
  ULONG_PTR v54; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v56; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v58; // r13
  __int16 v59; // si
  ULONG_PTR v60; // rbx
  PRTL_DYNAMIC_HASH_TABLE *v61; // rdi
  PKSPIN_LOCK v62; // r15
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  __int16 v65; // cx
  __int64 v66; // rdx
  __int16 v67; // di
  PKSPIN_LOCK v68; // rbx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int16 v71; // di
  PKSPIN_LOCK v72; // rsi
  _LIST_ENTRY **p_Blink; // r13
  __int64 v74; // r10
  _LIST_ENTRY *v75; // r8
  _QWORD *v76; // rdx
  ADDRESS_FAMILY v77; // r15
  __int64 v78; // r10
  ADDRESS_FAMILY v79; // bx
  int v80; // r8d
  bool v81; // di
  __int64 v82; // rax
  __int64 v83; // rsi
  int v84; // ebx
  UCHAR v85; // al
  __int64 v86; // r8
  _LIST_ENTRY **v87; // r13
  __int64 v88; // r9
  _QWORD *v89; // rdx
  ADDRESS_FAMILY v90; // r15
  __int64 v91; // r10
  ADDRESS_FAMILY v92; // bx
  int v93; // ecx
  bool v94; // di
  __int64 v95; // rax
  __int64 v96; // rsi
  int v97; // ebx
  UCHAR v98; // al
  __int64 v99; // r8
  __int64 v100; // r9
  _QWORD *v101; // rdx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v102; // rcx
  ADDRESS_FAMILY v103; // r15
  __int64 v104; // r10
  ADDRESS_FAMILY v105; // bx
  int v106; // ecx
  bool v107; // di
  __int64 v108; // rax
  __int64 v109; // rsi
  int v110; // ebx
  UCHAR v111; // al
  __int64 v112; // r8
  ADDRESS_FAMILY v113; // r15
  __int64 v114; // r10
  ADDRESS_FAMILY v115; // bx
  int v116; // ecx
  bool v117; // di
  __int64 v118; // rax
  __int64 v119; // rsi
  int v120; // ebx
  UCHAR v121; // al
  __int64 v122; // r8
  __int16 v123; // si
  PKSPIN_LOCK v124; // r15
  char v125; // [rsp+60h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  char *v127; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR Signature; // [rsp+90h] [rbp-70h]
  ULONG_PTR v130; // [rsp+98h] [rbp-68h]
  _BYTE *v131; // [rsp+A0h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v132; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v133; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v135; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v136; // [rsp+F8h] [rbp-8h]
  __int64 v137; // [rsp+100h] [rbp+0h] BYREF
  __int64 v138; // [rsp+108h] [rbp+8h]
  __int64 v139; // [rsp+110h] [rbp+10h] BYREF
  __int64 v140; // [rsp+118h] [rbp+18h]
  __int64 v141; // [rsp+120h] [rbp+20h] BYREF
  __int64 v142; // [rsp+128h] [rbp+28h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = PartitionCount;
  v5 = a2;
  Context.Signature = 0LL;
  v7 = *(_QWORD *)(a1 + 80);
  v131 = a2;
  v130 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = a3;
  memset(&v132, 0, sizeof(v132));
  Signature = v3;
  v9 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
  memset(&v133, 0, sizeof(v133));
  v10 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, &LockHandle);
  while ( *((_DWORD *)v10 + 2) )
    ;
  if ( v4 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v67 = PartitionCount;
      v9 = (char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount);
      v68 = *(PKSPIN_LOCK *)v9;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, &LockHandle);
      while ( *((_DWORD *)v68 + 2) )
        ;
    }
    while ( v67 != PartitionCount );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = MEMORY[0xFFFFF78000000008];
    v12 = (char *)TimerTable + 408 * v8;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v12 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v47 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v48 = PerformanceFrequency;
      v49 = v47;
      v50 = *((unsigned __int16 *)v12 + 16);
      v51 = ((1000000 * HIDWORD(v47.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v47.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v47.LowPart)
          / PerformanceFrequency.QuadPart;
      v52 = v50 - 1;
      if ( !(_WORD)v50 )
        v52 = 2;
      if ( *(_QWORD *)&v12[8 * v52 + 40] - v49.QuadPart > 0 )
        *(_QWORD *)&v12[8 * v50 + 40] = *(_QWORD *)&v12[8 * v52 + 40];
      else
        *(LARGE_INTEGER *)&v12[8 * v50 + 40] = v49;
      if ( (__int64)(*(_QWORD *)&v12[8 * v52 + 88] - v51) > 0 )
      {
        *(_QWORD *)&v12[8 * v50 + 88] = *(_QWORD *)&v12[8 * v52 + 88];
        v51 = *(_QWORD *)&v12[8 * v52 + 88];
      }
      else
      {
        *(_QWORD *)&v12[8 * v50 + 88] = v51;
      }
      *(LARGE_INTEGER *)&v12[8 * v50 + 64] = v48;
      *(_QWORD *)&v12[8 * v50 + 112] = v11;
      v53 = *((_WORD *)v12 + 16) + 1;
      *((_QWORD *)v12 + 2) = v51;
      *((_QWORD *)v12 + 3) = v11;
      *((_WORD *)v12 + 16) = v53 % 3u;
    }
    v13 = *((_QWORD *)v12 + 2);
  }
  else
  {
    v13 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v14 = v13 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v9 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v9 + 8), (unsigned int)v14);
  LOBYTE(v15) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v9 + 8), a1 + 1032, (unsigned int)(v14 + 20), v15) )
  {
    v25 = *(int *)(a1 + 1048);
    if ( (_DWORD)v25 )
    {
      v26 = *((_DWORD *)v9 + 40);
      if ( !v26 || (int)v25 - v26 < 0 )
      {
        *((_DWORD *)v9 + 40) = v25;
        v27 = (v9 - (_BYTE *)PartitionTable) / 192;
        v28 = (char *)TimerTable + 408 * ((unsigned int)v27 % KeQueryActiveProcessorCountEx(0xFFFFu));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v28);
        if ( (v28[8] & 8) != 0 )
        {
          v29 = *((_DWORD *)v28 + 86);
          v125 = 0;
          if ( !v29 || (int)v25 - v29 < 0 )
          {
            *((_DWORD *)v28 + 86) = v25;
            v125 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v31 = MEMORY[0xFFFFF78000000008];
            v32 = (char *)TimerTable + 408 * LockArray_high;
            v127 = v32;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v32 + 3) )
            {
              v64 = TcpConvertPerformanceCounterToMicroseconds((__int64)v32, MEMORY[0xFFFFF78000000008]);
              v32 = v127;
              *((_QWORD *)v127 + 2) = v64;
              *((_QWORD *)v32 + 3) = v31;
            }
            v33 = *((_QWORD *)v32 + 2);
          }
          else
          {
            v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v34 = v33 / 0x3E8;
          if ( !v125 )
          {
            if ( 10000 * (v25 - (unsigned int)v34) >= (__int64)(*((_QWORD *)v28 + 19)
                                                              - *((_QWORD *)v28 + 20)
                                                              - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_55;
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
                goto LABEL_55;
              }
              v69 = v28
                  - (_BYTE *)TimerTable
                  + ((unsigned __int128)((v28 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v70 = 11LL;
              goto LABEL_101;
            }
            *((_WORD *)v28 + 4) = v35 | 4;
            v36 = v34 + 10;
            *((_DWORD *)v28 + 86) = v34 + 10;
            if ( (_DWORD)v34 == -10 )
            {
              *((_DWORD *)v28 + 86) = 1;
              v36 = 1;
            }
            v37 = *((_WORD *)v28 + 4);
            LOBYTE(v38.LowPart) = 0;
            v39 = (char *)*((_QWORD *)v28 + 18);
            v127 = v39;
            if ( v36 )
            {
              if ( (v37 & 1) != 0 )
                *((_WORD *)v28 + 4) = v37 & 0xFFFE;
              v40 = v36 - v34;
              if ( v40 <= 0 )
                v41 = 1LL;
              else
                v41 = 10000LL * v40;
              v42 = v41 + MEMORY[0xFFFFF78000000008];
              v38.QuadPart = -v41;
              *((LARGE_INTEGER *)v28 + 20) = v38;
              *((_QWORD *)v28 + 18) = v42;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v44 = (v28[8] & 8) == 0;
              *((_QWORD *)v28 + 19) = UnbiasedInterruptTime;
              if ( v44 )
                v45 = 100;
              else
                v45 = 1;
              KeSetTimerEx((PKTIMER)(v28 + 248), v38, v45, (PKDPC)(v28 + 184));
            }
            else
            {
              if ( (v37 & 1) != 0 )
              {
LABEL_50:
                if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
                  McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (v28 - (_BYTE *)TimerTable) / 408,
                    (*((unsigned __int16 *)v28 + 4) >> 3) & 1,
                    1,
                    HIDWORD(KeGetPcr()[1].LockArray),
                    (v28 - (_BYTE *)TimerTable) / 408,
                    v34,
                    *((_DWORD *)v28 + 86),
                    (char)v39,
                    *((_QWORD *)v28 + 18),
                    v38.QuadPart,
                    (*((_WORD *)v28 + 4) & 8) != 0);
                v46 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_55;
                }
                v69 = v28
                    - (_BYTE *)TimerTable
                    + ((unsigned __int128)((v28 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v70 = 10LL;
LABEL_101:
                WPP_SF_Dd(
                  *((_QWORD *)v46 + 3),
                  v70,
                  &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                  (v69 >> 8) + ((unsigned __int64)v69 >> 63),
                  v34);
                goto LABEL_55;
              }
              *((_WORD *)v28 + 4) = v37 | 1;
              KeCancelTimer((PKTIMER)(v28 + 248));
            }
            LOBYTE(v39) = (_BYTE)v127;
            goto LABEL_50;
          }
        }
LABEL_55:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v28);
        v5 = v131;
      }
    }
  }
  if ( (_DWORD)v8 != *((_DWORD *)v9 + 36) )
  {
    v54 = Signature;
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), v54, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
            && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
          {
            v74 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v74 == p_Blink[2] )
            {
              v75 = p_Blink[3];
              v76 = *(_QWORD **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v76 + 16LL) == v75->Flink[1].Flink )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v74 + 24), v76[2], v75[1].Flink) )
                  break;
              }
            }
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), &Context);
          if ( !NextEntryHashTable )
            goto LABEL_69;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v136 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
          {
            v77 = 23;
            v78 = *(_QWORD *)(a1 + 16);
            v79 = 23;
            v80 = *(_DWORD *)(a1 + 116) & 0x10;
            if ( !v80 )
            {
              v79 = *(_WORD *)(v78 + 24);
              v77 = v79;
            }
            v81 = v80 != 0;
            v82 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v78 + 24),
                    v80 != 0,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v136 = 0LL;
            v83 = v82;
            v135 = a1;
            v84 = SOCKADDR_SIZE(v79);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a1 + 16),
              v81,
              **(_QWORD **)(a1 + 24),
              *(unsigned __int16 *)(a1 + 112));
            v85 = SOCKADDR_SIZE(v77);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (unsigned int)&v135,
              (_DWORD)p_Blink,
              v85,
              v86,
              v84,
              v83,
              0,
              0);
          }
        }
      }
      else
      {
LABEL_69:
        *(_OWORD *)&v132.ChainHead = 0LL;
        v56 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), v54, &v132);
        if ( v56 )
        {
          while ( 1 )
          {
            v87 = &v56[-1].Linkage.Blink;
            if ( *(_WORD *)(a1 + 114) == HIWORD(v56[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v87 + 62) )
            {
              v88 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v88 == v87[9] )
              {
                v89 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v89 + 16LL) == v87[10][1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v88 + 24), v89[2], v87 + 13) )
                    break;
                }
              }
            }
            v56 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), &v132);
            if ( !v56 )
              goto LABEL_70;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v138 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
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
              v138 = 0LL;
              v96 = v95;
              v137 = a1;
              v97 = SOCKADDR_SIZE(v92);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v94,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v98 = SOCKADDR_SIZE(v90);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)&v137,
                (_DWORD)v87,
                v98,
                v99,
                v97,
                v96,
                0,
                0);
            }
          }
        }
        else
        {
LABEL_70:
          *(_OWORD *)&v133.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), v54, &v133);
                ;
                i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), &v133) )
          {
            v58 = i;
            if ( !i )
            {
              if ( v5 )
                *v5 = 0;
              RtlInsertEntryHashTable(
                *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
                v54,
                &Context);
              if ( *(_DWORD *)(a1 + 108) == 3 )
              {
                v65 = *(_WORD *)(a1 + 122);
                v66 = 4096LL;
                *(_DWORD *)(a1 + 692) |= 0x10u;
                if ( (v65 & 0x1F) == 1 )
                {
                  v65 |= 0x1000u;
                  *(_WORD *)(a1 + 122) = v65;
                }
                LOBYTE(v66) = (v65 & 0x1000) != 0;
                TcpCountSynRcvdInPartition(v9, v66);
              }
              *((_DWORD *)v9 + 36) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v59 = PartitionCount;
              v60 = v130;
              v61 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v130 % (unsigned __int16)PartitionCount));
              v62 = (PKSPIN_LOCK)*v61;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v61)->Flags, &LockHandle);
              while ( *((_DWORD *)v62 + 2) )
                ;
              if ( v59 != PartitionCount )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v123 = PartitionCount;
                  v61 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 192 * (v60 % (unsigned __int16)PartitionCount));
                  v124 = (PKSPIN_LOCK)*v61;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v61)->Flags, &LockHandle);
                  while ( *((_DWORD *)v124 + 2) )
                    ;
                }
                while ( v123 != PartitionCount );
              }
              RtlInsertEntryHashTable(v61[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v60, 0LL);
              *((_DWORD *)v61 + 36) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LODWORD(v63) = HIDWORD(KeGetPcr()[1].LockArray);
              v23 = 3 * v63;
              goto LABEL_24;
            }
            if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
            {
              v100 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v100 == i[2].Linkage.Flink )
              {
                v101 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v101 + 16LL) == i[3].Linkage.Blink[1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v100 + 24), v101[2], &i[3].Signature) )
                    break;
                }
              }
            }
          }
          if ( v5 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v58[2].Signature);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v58[2].Linkage.Blink);
            if ( !BYTE5(v58[2].Signature) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v58[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v58);
              v9 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v54, &LockHandle);
              continue;
            }
            if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v58, *(unsigned int *)(a1 + 408), a1 + 124) )
            {
              TcpReplaceTimeWaitTcbWithTcb(v102);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v58[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v58);
              *v5 = 1;
              goto LABEL_25;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v58[2].Linkage.Blink);
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
            {
              v140 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
              {
                v103 = 23;
                v104 = *(_QWORD *)(a1 + 16);
                v105 = 23;
                v106 = *(_DWORD *)(a1 + 116) & 0x10;
                if ( !v106 )
                {
                  v105 = *(_WORD *)(v104 + 24);
                  v103 = v105;
                }
                v107 = v106 != 0;
                v108 = InetFormatSockAddrAtDispatchLevel(
                         *(unsigned __int16 *)(v104 + 24),
                         v106 != 0,
                         1,
                         *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                         *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                         *(_WORD *)(a1 + 114));
                v140 = 0LL;
                v109 = v108;
                v139 = a1;
                v110 = SOCKADDR_SIZE(v105);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v107,
                  **(_QWORD **)(a1 + 24),
                  *(unsigned __int16 *)(a1 + 112));
                v111 = SOCKADDR_SIZE(v103);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)&v139,
                  (_DWORD)v58,
                  v111,
                  v112,
                  v110,
                  v109,
                  0,
                  0);
              }
            }
            TcpDereferenceTimeWaitTcb(v58);
            return 3221225994LL;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v142 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v113 = 23;
              v114 = *(_QWORD *)(a1 + 16);
              v115 = 23;
              v116 = *(_DWORD *)(a1 + 116) & 0x10;
              if ( !v116 )
              {
                v115 = *(_WORD *)(v114 + 24);
                v113 = v115;
              }
              v117 = v116 != 0;
              v118 = InetFormatSockAddrAtDispatchLevel(
                       *(unsigned __int16 *)(v114 + 24),
                       v116 != 0,
                       1,
                       *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                       *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                       *(_WORD *)(a1 + 114));
              v142 = 0LL;
              v119 = v118;
              v141 = a1;
              v120 = SOCKADDR_SIZE(v115);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v117,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v121 = SOCKADDR_SIZE(v113);
              McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)&v141,
                (_DWORD)v58,
                v121,
                v122,
                v120,
                v119,
                0,
                0);
            }
          }
        }
      }
      return 3221225994LL;
    }
  }
  RtlInsertEntryHashTable(
    *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
    Signature,
    0LL);
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    v16 = *(_WORD *)(a1 + 122);
    *(_DWORD *)(a1 + 692) |= 0x10u;
    if ( (v16 & 0x1F) == 1 )
    {
      v16 |= 0x1000u;
      *(_WORD *)(a1 + 122) = v16;
    }
    v17 = (v16 & 0x1000) != 0;
    v18 = *((_DWORD *)v9 + 37) + 1;
    *((_DWORD *)v9 + 37) = v18;
    if ( v17 )
      ++*((_DWORD *)v9 + 39);
    if ( !v9[166]
      && v18 >= SynRcvdLimit
      && (v18 >= 3 * SynRcvdLimit || *((_DWORD *)v9 + 38) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      v9[165] = 1;
      TcpPartitionDelay(v9);
    }
  }
  *((_DWORD *)v9 + 36) = 1280;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v19 = PartitionCount;
  v20 = v130;
  v21 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v130 % (unsigned __int16)PartitionCount));
  v22 = (PKSPIN_LOCK)*v21;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v21)->Flags, &LockHandle);
  while ( *((_DWORD *)v22 + 2) )
    ;
  if ( v19 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v71 = PartitionCount;
      v21 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v20 % (unsigned __int16)PartitionCount));
      v72 = (PKSPIN_LOCK)*v21;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v21)->Flags, &LockHandle);
      while ( *((_DWORD *)v72 + 2) )
        ;
    }
    while ( v71 != PartitionCount );
  }
  RtlInsertEntryHashTable(v21[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v20, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    *v5 = 0;
  v23 = 3 * v8;
LABEL_24:
  ++*(_DWORD *)((v23 << 6) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 68);
LABEL_25:
  *(_DWORD *)(a1 + 116) |= 4u;
  return 0LL;
}
