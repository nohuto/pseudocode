/*
 * XREFs of TcpInsertTcb @ 0x1C00542B0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C00C940C (INET_ADDR_EQUAL.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpCountSynRcvdInPartition @ 0x1C013AAC8 (TcpCountSynRcvdInPartition.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0146918 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0146C0C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C014BC70 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // r15
  __int16 v4; // di
  __int64 v7; // r12
  char *v8; // rsi
  PKSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rdi
  KSPIN_LOCK v11; // rbx
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // r9
  LARGE_INTEGER v14; // r8
  unsigned __int16 v15; // dx
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int64 v21; // r9
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rbx
  KSPIN_LOCK *v25; // r15
  int v26; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v28; // rbx
  KSPIN_LOCK *v29; // r10
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int16 v32; // ax
  int v33; // eax
  __int16 v34; // dx
  LARGE_INTEGER v35; // rdi
  KSPIN_LOCK v36; // r9
  int v37; // eax
  __int64 v38; // rdi
  __int64 v39; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v41; // zf
  LONG v42; // r8d
  PDEVICE_OBJECT v43; // r10
  __int16 v44; // cx
  bool v45; // dl
  unsigned int v46; // ecx
  __int16 v47; // si
  __int16 v48; // r15
  PRTL_DYNAMIC_HASH_TABLE *v49; // rbx
  PKSPIN_LOCK v50; // rdi
  __int64 v51; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v54; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v56; // r12
  __int16 v57; // si
  ULONG_PTR v58; // rbx
  __int16 v59; // r12
  PRTL_DYNAMIC_HASH_TABLE *v60; // rdi
  PKSPIN_LOCK v61; // r15
  LARGE_INTEGER v62; // rax
  LARGE_INTEGER v63; // r9
  LARGE_INTEGER v64; // r8
  unsigned __int16 v65; // dx
  unsigned __int64 v66; // rcx
  unsigned __int16 v67; // ax
  unsigned __int16 v68; // ax
  PKSPIN_LOCK v69; // rdi
  __int64 v70; // r8
  __int64 v71; // rdx
  __int16 v72; // si
  PKSPIN_LOCK v73; // rdi
  _LIST_ENTRY **p_Blink; // r12
  __int64 v75; // r9
  _LIST_ENTRY *v76; // r8
  _QWORD *v77; // rdx
  ADDRESS_FAMILY v78; // r15
  __int64 v79; // r10
  ADDRESS_FAMILY v80; // bx
  int v81; // r8d
  bool v82; // di
  __int64 v83; // rax
  __int64 v84; // rsi
  int v85; // ebx
  UCHAR v86; // al
  __int64 v87; // r8
  _LIST_ENTRY **v88; // r12
  __int64 v89; // r9
  _QWORD *v90; // rdx
  ADDRESS_FAMILY v91; // r15
  __int64 v92; // r10
  ADDRESS_FAMILY v93; // bx
  int v94; // ecx
  bool v95; // di
  __int64 v96; // rax
  __int64 v97; // rsi
  int v98; // ebx
  UCHAR v99; // al
  __int64 v100; // r8
  __int64 v101; // r9
  _QWORD *v102; // rdx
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
  __int16 v123; // cx
  __int16 v124; // si
  PKSPIN_LOCK v125; // r15
  char v126; // [rsp+60h] [rbp-A0h]
  __int16 v127; // [rsp+60h] [rbp-A0h]
  int v128; // [rsp+68h] [rbp-98h]
  char v129; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v133; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK *v135; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v136; // [rsp+C0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v137; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v138; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v139; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v140; // [rsp+100h] [rbp+0h]
  __int64 v141; // [rsp+108h] [rbp+8h] BYREF
  __int64 v142; // [rsp+110h] [rbp+10h]
  __int64 v143; // [rsp+118h] [rbp+18h] BYREF
  __int64 v144; // [rsp+120h] [rbp+20h]
  __int64 v145; // [rsp+128h] [rbp+28h] BYREF
  __int64 v146; // [rsp+130h] [rbp+30h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = PartitionMask;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v137, 0, sizeof(v137));
  memset(&Context, 0, sizeof(Context));
  memset(&v138, 0, sizeof(v138));
  Signature = *(_QWORD *)(a1 + 80);
  v7 = a3;
  v136 = v3;
  v8 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v3);
  v9 = *(PKSPIN_LOCK *)v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
  while ( *((_DWORD *)v9 + 2) )
    ;
  if ( v4 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v127 = PartitionMask;
      v8 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v3);
      v69 = *(PKSPIN_LOCK *)v8;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v8, &LockHandle);
      while ( *((_DWORD *)v69 + 2) )
        ;
    }
    while ( v127 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = &TimerTable[51 * v7];
    v11 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v13 = PerformanceFrequency;
      v14 = v12;
      v15 = *((_WORD *)v10 + 16);
      v16 = (((1000000 * HIDWORD(v12.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v12.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v12.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      v17 = v15 - 1;
      if ( !v15 )
        v17 = 2;
      if ( (__int64)(v10[v17 + 5] - v14.QuadPart) > 0 )
        v10[v15 + 5] = v10[v17 + 5];
      else
        v10[v15 + 5] = v14.QuadPart;
      if ( (__int64)(v10[v17 + 11] - v16) > 0 )
      {
        v10[v15 + 11] = v10[v17 + 11];
        v16 = v10[v17 + 11];
      }
      else
      {
        v10[v15 + 11] = v16;
      }
      v10[v15 + 8] = v13.QuadPart;
      v10[v15 + 14] = v11;
      v18 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v16;
      v10[3] = v11;
      *((_WORD *)v10 + 16) = v18 % 3u;
    }
    v19 = v10[2];
  }
  else
  {
    v19 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v20 = v19 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v8 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v8 + 8), (unsigned int)v20);
  LOBYTE(v21) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v8 + 8), a1 + 960, (unsigned int)(v20 + 20), v21) )
  {
    v22 = *(_DWORD *)(a1 + 976);
    v128 = v22;
    if ( v22 )
    {
      v23 = *((_DWORD *)v8 + 40);
      if ( !v23 || v22 - v23 < 0 )
      {
        *((_DWORD *)v8 + 40) = v22;
        v24 = (v8 - (_BYTE *)PartitionTable) / 192;
        v25 = &TimerTable[51 * ((unsigned int)v24 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v25);
        if ( (v25[1] & 8) != 0 )
        {
          v26 = *((_DWORD *)v25 + 87);
          v126 = 0;
          if ( !v26 || v128 - v26 < 0 )
          {
            *((_DWORD *)v25 + 87) = v128;
            v126 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v28 = MEMORY[0xFFFFF78000000008];
            v29 = &TimerTable[51 * LockArray_high];
            v135 = v29;
            if ( MEMORY[0xFFFFF78000000008] != v29[3] )
            {
              v133.QuadPart = 0LL;
              v62 = KeQueryPerformanceCounter(&v133);
              v63 = v133;
              v29 = v135;
              v64 = v62;
              v65 = *((_WORD *)v135 + 16);
              v66 = (((1000000 * HIDWORD(v62.QuadPart) % (unsigned __int64)v133.QuadPart) << 32)
                   + 1000000LL * v62.LowPart)
                  / v133.QuadPart
                  + ((1000000 * HIDWORD(v62.QuadPart) / (unsigned __int64)v133.QuadPart) << 32);
              v67 = v65 - 1;
              if ( !v65 )
                v67 = 2;
              if ( (__int64)(v135[v67 + 5] - v64.QuadPart) > 0 )
                v135[v65 + 5] = v135[v67 + 5];
              else
                v135[v65 + 5] = v64.QuadPart;
              if ( (__int64)(v29[v67 + 11] - v66) > 0 )
              {
                v29[v65 + 11] = v29[v67 + 11];
                v66 = v29[v67 + 11];
              }
              else
              {
                v29[v65 + 11] = v66;
              }
              v29[v65 + 8] = v63.QuadPart;
              v29[v65 + 14] = v28;
              v68 = *((_WORD *)v29 + 16) + 1;
              v29[2] = v66;
              v29[3] = v28;
              *((_WORD *)v29 + 16) = v68 % 3u;
            }
            v30 = v29[2];
          }
          else
          {
            v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v31 = v30 / 0x3E8;
          if ( !v126 )
          {
            if ( (__int64)(10000 * (v128 - (unsigned __int64)(unsigned int)v31)) >= (__int64)(v25[19]
                                                                                            - v25[20]
                                                                                            - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_46;
            ++*((_DWORD *)v25 + 42);
          }
          v32 = *((_WORD *)v25 + 4);
          if ( (v32 & 2) == 0 )
          {
            if ( (v32 & 4) != 0 )
            {
              v43 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_46;
              }
              v70 = (char *)v25
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v25 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v71 = 11LL;
              goto LABEL_103;
            }
            *((_WORD *)v25 + 4) = v32 | 4;
            v33 = v31 + 10;
            *((_DWORD *)v25 + 87) = v31 + 10;
            if ( (_DWORD)v31 == -10 )
            {
              *((_DWORD *)v25 + 87) = 1;
              v33 = 1;
            }
            v34 = *((_WORD *)v25 + 4);
            LOBYTE(v35.LowPart) = 0;
            v36 = v25[18];
            v129 = v36;
            if ( v33 )
            {
              if ( (v34 & 1) != 0 )
                *((_WORD *)v25 + 4) = v34 & 0xFFFE;
              v37 = v33 - v31;
              if ( v37 <= 0 )
                v38 = 1LL;
              else
                v38 = 10000LL * v37;
              v39 = v38 + MEMORY[0xFFFFF78000000008];
              v35.QuadPart = -v38;
              v25[20] = v35.QuadPart;
              v25[18] = v39;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v41 = (v25[1] & 8) == 0;
              v25[19] = UnbiasedInterruptTime;
              if ( v41 )
                v42 = 100;
              else
                v42 = 1;
              KeSetTimerEx((PKTIMER)(v25 + 31), v35, v42, (PKDPC)(v25 + 23));
            }
            else
            {
              if ( (v34 & 1) != 0 )
              {
LABEL_41:
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
                  McTemplateK0qqqqqxxiq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    ((char *)v25 - (char *)TimerTable) / 408,
                    (*((unsigned __int16 *)v25 + 4) >> 3) & 1,
                    1,
                    HIDWORD(KeGetPcr()[1].LockArray),
                    ((char *)v25 - (char *)TimerTable) / 408,
                    v31,
                    *((_DWORD *)v25 + 87),
                    v36,
                    v25[18],
                    v35.QuadPart,
                    (v25[1] & 8) != 0);
                v43 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_46;
                }
                v70 = (char *)v25
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)v25 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v71 = 10LL;
LABEL_103:
                WPP_SF_Dd(
                  *((_QWORD *)v43 + 3),
                  v71,
                  &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                  (v70 >> 8) + ((unsigned __int64)v70 >> 63),
                  v31);
                goto LABEL_46;
              }
              *((_WORD *)v25 + 4) = v34 | 1;
              KeCancelTimer((PKTIMER)(v25 + 31));
            }
            LOBYTE(v36) = v129;
            goto LABEL_41;
          }
        }
LABEL_46:
        KeReleaseSpinLockFromDpcLevel(v25);
        v3 = v136;
      }
    }
  }
  if ( (_DWORD)v7 != *((_DWORD *)v8 + 36) )
  {
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), v3, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
            && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
          {
            v75 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v75 == p_Blink[2] )
            {
              v76 = p_Blink[3];
              v77 = *(_QWORD **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v77 + 16LL) == v76->Flink[1].Flink )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v75 + 24), v77[2], v76[1].Flink) )
                  break;
              }
            }
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), &Context);
          if ( !NextEntryHashTable )
            goto LABEL_66;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v139 = 0LL;
          v140 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
          {
            v78 = 23;
            v79 = *(_QWORD *)(a1 + 16);
            v80 = 23;
            v81 = *(_DWORD *)(a1 + 116) & 0x10;
            if ( !v81 )
            {
              v80 = *(_WORD *)(v79 + 24);
              v78 = v80;
            }
            v82 = v81 != 0;
            v83 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v79 + 24),
                    v81 != 0,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v140 = 0LL;
            v84 = v83;
            v139 = a1;
            v85 = SOCKADDR_SIZE(v80);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a1 + 16),
              v82,
              **(_QWORD **)(a1 + 24),
              *(unsigned __int16 *)(a1 + 112));
            v86 = SOCKADDR_SIZE(v78);
            McTemplateK0pqbr1qbr3qq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (unsigned int)&v139,
              (_DWORD)p_Blink,
              v86,
              v87,
              v85,
              v84,
              0,
              0);
          }
        }
      }
      else
      {
LABEL_66:
        *(_OWORD *)&v137.ChainHead = 0LL;
        v54 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 120LL), v3, &v137);
        if ( v54 )
        {
          while ( 1 )
          {
            v88 = &v54[-1].Linkage.Blink;
            if ( *(_WORD *)(a1 + 114) == HIWORD(v54[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v88 + 62) )
            {
              v89 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v89 == v88[9] )
              {
                v90 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v90 + 16LL) == v88[10][1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v89 + 24), v90[2], v88 + 13) )
                    break;
                }
              }
            }
            v54 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 120LL), &v137);
            if ( !v54 )
              goto LABEL_67;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
          {
            v141 = 0LL;
            v142 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v91 = 23;
              v92 = *(_QWORD *)(a1 + 16);
              v93 = 23;
              v94 = *(_DWORD *)(a1 + 116) & 0x10;
              if ( !v94 )
              {
                v93 = *(_WORD *)(v92 + 24);
                v91 = v93;
              }
              v95 = v94 != 0;
              v96 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v92 + 24),
                      v94 != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v142 = 0LL;
              v97 = v96;
              v141 = a1;
              v98 = SOCKADDR_SIZE(v93);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v95,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v99 = SOCKADDR_SIZE(v91);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)&v141,
                (_DWORD)v88,
                v99,
                v100,
                v98,
                v97,
                0,
                0);
            }
          }
        }
        else
        {
LABEL_67:
          *(_OWORD *)&v138.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 40LL), v3, &v138);
                ;
                i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v8 + 1) + 40LL), &v138) )
          {
            v56 = i;
            if ( !i )
            {
              if ( a2 )
                *a2 = 0;
              RtlInsertEntryHashTable(
                *((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
                v3,
                &Context);
              if ( *(_DWORD *)(a1 + 108) == 3 )
              {
                v123 = *(_WORD *)(a1 + 122);
                *(_DWORD *)(a1 + 644) |= 0x10u;
                if ( (v123 & 0x1F) == 1 )
                {
                  v123 |= 0x1000u;
                  *(_WORD *)(a1 + 122) = v123;
                }
                TcpCountSynRcvdInPartition(v8, (v123 & 0x1000) != 0);
              }
              *((_DWORD *)v8 + 36) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v57 = PartitionMask;
              v58 = Signature;
              v59 = Signature;
              v60 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                              + 192 * (unsigned __int16)(PartitionMask & Signature));
              v61 = (PKSPIN_LOCK)*v60;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v60)->Flags, &LockHandle);
              while ( *((_DWORD *)v61 + 2) )
                ;
              if ( v57 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v124 = PartitionMask;
                  v60 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 192 * (unsigned __int16)(PartitionMask & v59));
                  v125 = (PKSPIN_LOCK)*v60;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v60)->Flags, &LockHandle);
                  while ( *((_DWORD *)v125 + 2) )
                    ;
                }
                while ( v124 != PartitionMask );
              }
              RtlInsertEntryHashTable(v60[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v58, 0LL);
              *((_DWORD *)v60 + 36) = 1280;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v51 = HIDWORD(KeGetPcr()[1].LockArray);
              goto LABEL_61;
            }
            if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
            {
              v101 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v101 == i[2].Linkage.Flink )
              {
                v102 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v102 + 16LL) == i[3].Linkage.Blink[1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v101 + 24), v102[2], &i[3].Signature) )
                    break;
                }
              }
            }
          }
          if ( a2 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v56[2].Signature);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v56[2].Linkage.Blink);
            if ( !BYTE5(v56[2].Signature) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v56[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v56);
              v8 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
              continue;
            }
            if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v56, *(unsigned int *)(a1 + 360), a1 + 124) )
            {
              TcpReplaceTimeWaitTcbWithTcb(v56);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v56[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v56);
              *a2 = 1;
              goto LABEL_62;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v56[2].Linkage.Blink);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
            {
              v143 = 0LL;
              v144 = 0LL;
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
                v144 = 0LL;
                v109 = v108;
                v143 = a1;
                v110 = SOCKADDR_SIZE(v105);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v107,
                  **(_QWORD **)(a1 + 24),
                  *(unsigned __int16 *)(a1 + 112));
                v111 = SOCKADDR_SIZE(v103);
                McTemplateK0pqbr1qbr3qq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)&v143,
                  (_DWORD)v56,
                  v111,
                  v112,
                  v110,
                  v109,
                  0,
                  0);
              }
            }
            TcpDereferenceTimeWaitTcb(v56);
            return 3221225994LL;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
          {
            v145 = 0LL;
            v146 = 0LL;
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
              v146 = 0LL;
              v119 = v118;
              v145 = a1;
              v120 = SOCKADDR_SIZE(v115);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v117,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v121 = SOCKADDR_SIZE(v113);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)&v145,
                (_DWORD)v56,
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
  RtlInsertEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v8 + 1), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v3, 0LL);
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    v44 = *(_WORD *)(a1 + 122);
    *(_DWORD *)(a1 + 644) |= 0x10u;
    if ( (v44 & 0x1F) == 1 )
    {
      v44 |= 0x1000u;
      *(_WORD *)(a1 + 122) = v44;
    }
    v45 = (v44 & 0x1000) != 0;
    v46 = *((_DWORD *)v8 + 37) + 1;
    *((_DWORD *)v8 + 37) = v46;
    if ( v45 )
      ++*((_DWORD *)v8 + 39);
    if ( !v8[166]
      && v46 >= SynRcvdLimit
      && (v46 >= 3 * SynRcvdLimit || *((_DWORD *)v8 + 38) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      v8[165] = 1;
      TcpPartitionDelay(v8);
    }
  }
  *((_DWORD *)v8 + 36) = 1280;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v47 = PartitionMask;
  v48 = Signature;
  v49 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & Signature));
  v50 = (PKSPIN_LOCK)*v49;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v49)->Flags, &LockHandle);
  while ( *((_DWORD *)v50 + 2) )
    ;
  if ( v47 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v72 = PartitionMask;
      v49 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v48));
      v73 = (PKSPIN_LOCK)*v49;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v49)->Flags, &LockHandle);
      while ( *((_DWORD *)v73 + 2) )
        ;
    }
    while ( v72 != PartitionMask );
  }
  RtlInsertEntryHashTable(v49[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), Signature, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( a2 )
    *a2 = 0;
  v51 = v7;
LABEL_61:
  ++*(_DWORD *)((v51 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_62:
  *(_DWORD *)(a1 + 116) |= 4u;
  return 0LL;
}
