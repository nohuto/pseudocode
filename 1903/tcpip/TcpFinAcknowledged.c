/*
 * XREFs of TcpFinAcknowledged @ 0x1C0066878
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00643EC (AleNotifyEndpointDeactivate.c)
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     TcpEndProbeTcbSend @ 0x1C01376B4 (TcpEndProbeTcbSend.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C013B91C (TcpDropSynRcvdFromPartition.c)
 *     TcpFindConnectionTuple @ 0x1C013BAC4 (TcpFindConnectionTuple.c)
 */

bool __fastcall TcpFinAcknowledged(unsigned __int16 *SpinLock, __int64 a2)
{
  int v2; // eax
  unsigned __int16 v4; // r15
  unsigned __int16 v5; // r14
  KSPIN_LOCK v6; // rax
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // r13
  __int16 v10; // di
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  KSPIN_LOCK v14; // r13
  __int16 v15; // r15
  PRTL_DYNAMIC_HASH_TABLE *v16; // rbx
  PKSPIN_LOCK v17; // r14
  KSPIN_LOCK v18; // r13
  __int16 v19; // r15
  char *v20; // r14
  PKSPIN_LOCK v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rbx
  signed __int32 v24; // ecx
  PKSPIN_LOCK v25; // rbx
  unsigned int v26; // r15d
  KSPIN_LOCK v27; // r15
  unsigned __int16 v28; // dx
  int v29; // eax
  unsigned __int16 v30; // cx
  unsigned __int64 v31; // rdx
  KSPIN_LOCK v32; // r14
  bool v34; // zf
  unsigned int LockArray_high; // r15d
  KSPIN_LOCK v36; // rbx
  KSPIN_LOCK *v37; // rdi
  unsigned __int64 v38; // rbx
  KSPIN_LOCK v39; // r8
  int v40; // r10d
  unsigned __int64 v41; // rbx
  int v42; // eax
  int v43; // ecx
  KSPIN_LOCK v44; // r15
  __int64 v45; // rdi
  __int64 v46; // r9
  __int16 v47; // dx
  unsigned __int16 v48; // dx
  int v49; // eax
  ADDRESS_FAMILY v50; // r13
  KSPIN_LOCK v51; // r10
  int v52; // edx
  ADDRESS_FAMILY v53; // bx
  __int64 v54; // rax
  __int64 v55; // rdi
  UCHAR v56; // al
  __int64 v57; // rdx
  int v58; // ebx
  UCHAR v59; // al
  __int64 v60; // rdx
  int v61; // r9d
  PKSPIN_LOCK v62; // r14
  PKSPIN_LOCK v63; // rbx
  __int64 CompartmentUnderLock; // rax
  __int64 v65; // r8
  __int64 ConnectionTuple; // r15
  KIRQL v67; // bl
  ADDRESS_FAMILY v68; // cx
  ADDRESS_FAMILY *v69; // r10
  UCHAR v70; // al
  int v71; // r8d
  __int64 v72; // r9
  __int64 v73; // r10
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // rbx
  int v78; // eax
  ADDRESS_FAMILY v79; // r13
  KSPIN_LOCK v80; // rcx
  ADDRESS_FAMILY v81; // bx
  int v82; // r15d
  KSPIN_LOCK v83; // rdx
  int v84; // eax
  __int64 v85; // r9
  __int64 v86; // rax
  __int64 v87; // rdi
  UCHAR v88; // al
  __int64 v89; // rdx
  int v90; // ebx
  UCHAR v91; // al
  __int64 v92; // rdx
  char v93; // [rsp+30h] [rbp-D8h]
  char v94; // [rsp+30h] [rbp-D8h]
  char v95; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v96; // [rsp+70h] [rbp-98h]
  char v97; // [rsp+70h] [rbp-98h]
  int v98; // [rsp+70h] [rbp-98h]
  unsigned int v99; // [rsp+78h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v101; // [rsp+98h] [rbp-70h] BYREF
  _QWORD Argument2[6]; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v103; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v104; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v105; // [rsp+110h] [rbp+8h]
  __int64 v106; // [rsp+118h] [rbp+10h]
  __int64 v107; // [rsp+120h] [rbp+18h]
  _BYTE v108[80]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int16 *v109; // [rsp+178h] [rbp+70h] BYREF
  __int64 v110; // [rsp+180h] [rbp+78h]
  unsigned __int16 *v111; // [rsp+188h] [rbp+80h] BYREF
  __int64 v112; // [rsp+190h] [rbp+88h]
  unsigned __int16 *v113; // [rsp+198h] [rbp+90h] BYREF
  __int64 v114; // [rsp+1A0h] [rbp+98h]
  unsigned __int16 *v115; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v116; // [rsp+1B0h] [rbp+A8h]
  _QWORD v117[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v118[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  *((_DWORD *)SpinLock + 161) &= ~0x400u;
  v2 = *((_DWORD *)SpinLock + 27);
  switch ( v2 )
  {
    case 5:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
      {
        v109 = 0LL;
        v110 = 0LL;
        if ( (byte_1C020AC91 & 4) != 0 )
        {
          v93 = *((_DWORD *)SpinLock + 32);
          v110 = 0LL;
          v109 = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (unsigned int)&v109,
            5,
            6,
            v93,
            (char)SpinLock);
        }
      }
      *((_DWORD *)SpinLock + 29) &= ~0x4000u;
      v34 = (SpinLock[60] & 0x20) == 0;
      *((_DWORD *)SpinLock + 27) = 6;
      if ( !v34 )
        TcpEndProbeTcbSend(SpinLock);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000008];
        v37 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v37[3] )
        {
          v37[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v37[3] = v36;
        }
        v38 = v37[2];
      }
      else
      {
        v38 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v39 = *((_QWORD *)SpinLock + 7);
      v40 = 1000 * *(_DWORD *)(*((_QWORD *)SpinLock + 2) + 180LL);
      v41 = v38 / 0x3E8;
      memset(&v103, 0, sizeof(v103));
      v97 = v40;
      v42 = v40 + v41;
      if ( v40 + (_DWORD)v41 != *((_DWORD *)SpinLock + 245) )
      {
        if ( !v42 )
          v42 = 1;
        *((_DWORD *)SpinLock + 245) = v42;
        v43 = *((_DWORD *)SpinLock + 244);
        if ( !v43 || v42 - v43 < 0 )
        {
          v45 = TcpGetAndWriteLockPartitionAtDpcLevel(v39, &v103);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v45 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v45 + 64), (unsigned int)v41);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v45 + 64), SpinLock + 480) )
            TcpPartitionUpdateNextExpirationTick(v45, *((_DWORD *)SpinLock + 244));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v103);
          LOBYTE(v40) = v97;
        }
      }
      if ( byte_1C020AC91 < 0 )
      {
        v46 = 51LL * LockArray_high;
        v47 = TimerTable[v46 + 4];
        v48 = v47 ? v47 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
        {
          v117[1] = 0LL;
          v117[0] = SpinLock;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * LockArray_high + v48,
            (unsigned int)v117,
            (_DWORD)SpinLock,
            0,
            v40,
            LockArray_high,
            TimerTable[v46 + 3],
            TimerTable[v46 + 2],
            TimerTable[51 * LockArray_high + 5 + v48],
            TimerTable[51 * LockArray_high + 8 + v48]);
        }
      }
      v44 = *((_QWORD *)SpinLock + 65);
      *((_QWORD *)SpinLock + 65) = 0LL;
      *(_DWORD *)(v44 + 20) = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 16), 0xFFFFFFFF) == 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
        {
          v111 = 0LL;
          v112 = 0LL;
          if ( (byte_1C020AC91 & 2) != 0 )
          {
            v49 = *((_DWORD *)SpinLock + 29);
            v50 = 23;
            v51 = *((_QWORD *)SpinLock + 2);
            v52 = v49 & 0x10;
            v53 = 23;
            if ( (v49 & 0x10) == 0 )
              v53 = *(_WORD *)(v51 + 24);
            v98 = v49 & 0x10;
            if ( (v49 & 0x10) == 0 )
            {
              v51 = *((_QWORD *)SpinLock + 2);
              v50 = *(_WORD *)(v51 + 24);
            }
            LOBYTE(v52) = v52 != 0;
            v54 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(v51 + 24),
                    v52,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    SpinLock[57]);
            v112 = 0LL;
            v55 = v54;
            v111 = SpinLock;
            v56 = SOCKADDR_SIZE(v53);
            LOBYTE(v57) = v98 != 0;
            v58 = v56;
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v57,
              **((_QWORD **)SpinLock + 3),
              SpinLock[56]);
            v59 = SOCKADDR_SIZE(v50);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
              (unsigned int)&v111,
              v59,
              v60,
              v58,
              v55,
              0,
              0,
              0,
              (char)SpinLock,
              0);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v44)(
          *(_QWORD *)(v44 + 8),
          *(unsigned int *)(v44 + 20),
          *(_QWORD *)(v44 + 24));
        FsbFree(v44);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      return (*((_DWORD *)SpinLock + 29) & 4) != 0;
    case 8:
      *((_DWORD *)SpinLock + 29) &= ~0x4000u;
      TcpCreateTimeWaitTcb((__int64)SpinLock, a2);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
      return 0;
    case 9:
      v4 = SpinLock[57];
      v5 = SpinLock[56];
      memset(&v101, 0, sizeof(v101));
      v6 = *((_QWORD *)SpinLock + 3);
      v7 = *(_DWORD *)(v6 + 8);
      v8 = *(_QWORD *)(v6 + 16);
      v9 = *(_QWORD *)v6;
      v10 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      memset(Argument2, 0, sizeof(Argument2));
      v11 = *(_QWORD *)(v9 + 16);
      LOWORD(Argument2[0]) = v10;
      HIDWORD(Argument2[0]) = 10;
      LODWORD(Argument2[1]) = 1;
      Argument2[2] = *(_QWORD *)v11;
      Argument2[3] = v8;
      LOWORD(Argument2[4]) = v5;
      WORD1(Argument2[4]) = v4;
      HIDWORD(Argument2[4]) = *(_DWORD *)(v11 + 8);
      v12 = *(_QWORD *)(v9 + 8);
      LODWORD(Argument2[5]) = v7;
      HIDWORD(Argument2[5]) = *(_DWORD *)(v12 + 8);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
      {
        v113 = 0LL;
        v114 = 0LL;
        if ( (byte_1C020AC91 & 4) != 0 )
        {
          v61 = *((_DWORD *)SpinLock + 27);
          v94 = *((_DWORD *)SpinLock + 32);
          v114 = 0LL;
          v113 = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v13,
            (unsigned int)&v113,
            v61,
            0,
            v94,
            (char)SpinLock);
        }
      }
      v14 = *((_QWORD *)SpinLock + 10);
      v15 = PartitionMask;
      *((_DWORD *)SpinLock + 29) &= ~4u;
      memset(&LockHandle, 0, sizeof(LockHandle));
      *((_DWORD *)SpinLock + 27) = 0;
      v16 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v15 & v14));
      v17 = (PKSPIN_LOCK)*v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
      while ( *((_DWORD *)v17 + 2) )
        ;
      while ( v15 != PartitionMask )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v15 = PartitionMask;
        v16 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v14));
        v62 = (PKSPIN_LOCK)*v16;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v16)->Flags, &LockHandle);
        while ( *((_DWORD *)v62 + 2) )
          ;
      }
      RtlRemoveEntryHashTable(v16[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v18 = *((_QWORD *)SpinLock + 7);
      v19 = PartitionMask;
      v20 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v18);
      v21 = *(PKSPIN_LOCK *)v20;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v20, &v101);
      while ( *((_DWORD *)v21 + 2) )
        ;
      while ( v19 != PartitionMask )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v101);
        v19 = PartitionMask;
        v20 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v18);
        v63 = *(PKSPIN_LOCK *)v20;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v20, &v101);
        while ( *((_DWORD *)v63 + 2) )
          ;
      }
      *((_DWORD *)SpinLock + 29) &= ~4u;
      v105 = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      RtlRemoveEntryHashTable(
        *((PRTL_DYNAMIC_HASH_TABLE *)v20 + 1),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20),
        0LL);
      if ( (*((_DWORD *)SpinLock + 161) & 0x10) != 0 )
      {
        LOBYTE(v22) = (*((_DWORD *)SpinLock + 161) & 0x20) != 0;
        TcpDropSynRcvdFromPartition(v20, v22, (SpinLock[61] & 0x1000) != 0);
      }
      v23 = *((_QWORD *)SpinLock + 88);
      if ( v23 )
      {
        memset(&v104, 0, sizeof(v104));
        if ( (*(_DWORD *)(v23 + 32) & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v23 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v23, (__int64)SpinLock, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &v104);
          while ( *(_DWORD *)(v23 + 8) )
            ;
          v96 = (volatile signed __int32 *)(v23 + 104);
          while ( 1 )
          {
            v24 = *v96;
            if ( (*v96 & 1) == 0 )
              break;
            if ( v24 == _InterlockedCompareExchange(v96, v24 & 0xFFFFFFFE, v24) )
            {
              if ( (v24 & 0xFFFFFFFE) < 4 )
                (*(void (__fastcall **)(_QWORD))(v23 + 120))(*(_QWORD *)(v23 + 112));
              break;
            }
          }
          KeReleaseInStackQueuedSpinLock(&v104);
        }
      }
      memset(v108, 0, sizeof(v108));
      v25 = TcpCompartmentSet;
      v26 = **((_DWORD **)SpinLock + 115);
      if ( v26 == 1 )
      {
        v27 = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v25, v26, 0LL);
        LOBYTE(v65) = v95;
        v27 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v25, v99, v65);
      }
      v28 = __ROR2__(SpinLock[56], 8);
      v29 = *(_DWORD *)(**(_QWORD **)(v27 + 32) + 148LL);
      v30 = __ROR2__(v29, 8);
      if ( v30 && v28 >= v30 && v28 <= (unsigned __int16)(v30 + HIWORD(v29) - 1) )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
          (__int64)&v108[52],
          *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
          0,
          SpinLock[57]);
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
          (__int64)&v108[24],
          **(__int128 ***)(**((_QWORD **)SpinLock + 3) + 16LL),
          0,
          SpinLock[56]);
        ConnectionTuple = TcpFindConnectionTuple(v20, v108, *((_QWORD *)SpinLock + 7));
        v67 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
          && (byte_1C020AC98 & 0x20) != 0 )
        {
          v118[1] = 0LL;
          v68 = *(_WORD *)(ConnectionTuple + 52);
          v118[0] = SpinLock;
          SOCKADDR_SIZE(v68);
          v70 = SOCKADDR_SIZE(*v69);
          McTemplateK0pqbr1qbr3qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v118,
            (_DWORD)SpinLock,
            v70,
            v73,
            v71,
            v72,
            0,
            0);
        }
        KeLowerIrql(v67);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v20 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v74 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v75 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v76 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
        if ( (unsigned int)v74 < *(_DWORD *)TcpConnectionTuplePool )
          v76 = (unsigned int)v74;
        v77 = *(_QWORD *)(v75 + 8 * v76);
        if ( !*(_BYTE *)(v77 + 112) )
          PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v75 + 8 * v76), v74, v75);
        ++*(_DWORD *)(v77 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v77) < *(_WORD *)(v77 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v77, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v77 + 32);
          (*(void (__fastcall **)(__int64, __int64))(v77 + 56))(ConnectionTuple, v77);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v101);
      v31 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(v31 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
      v32 = *((_QWORD *)SpinLock + 65);
      *((_QWORD *)SpinLock + 65) = 0LL;
      *(_DWORD *)(v32 + 20) = 0;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v32 + 16)) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
        {
          v115 = 0LL;
          v116 = 0LL;
          if ( (byte_1C020AC91 & 2) != 0 )
          {
            v78 = *((_DWORD *)SpinLock + 29);
            v79 = 23;
            v80 = *((_QWORD *)SpinLock + 2);
            v81 = 23;
            if ( (v78 & 0x10) == 0 )
              v81 = *(_WORD *)(v80 + 24);
            v82 = *((_DWORD *)SpinLock + 29) & 0x10;
            if ( (v78 & 0x10) == 0 )
            {
              v80 = *((_QWORD *)SpinLock + 2);
              v79 = *(_WORD *)(v80 + 24);
            }
            v83 = *((_QWORD *)SpinLock + 3);
            v84 = *(_DWORD *)(v83 + 8);
            v85 = *(_QWORD *)(v83 + 16);
            LOBYTE(v83) = (*((_DWORD *)SpinLock + 29) & 0x10) != 0;
            v86 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v80 + 24), v83, 1, v85, v84, SpinLock[57]);
            v116 = 0LL;
            v87 = v86;
            v115 = SpinLock;
            v88 = SOCKADDR_SIZE(v81);
            LOBYTE(v89) = v82 != 0;
            v90 = v88;
            InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 2),
              v89,
              **((_QWORD **)SpinLock + 3),
              SpinLock[56]);
            v91 = SOCKADDR_SIZE(v79);
            McTemplateK0qbr0qbr2qqqpx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
              (unsigned int)&v115,
              v91,
              v92,
              v90,
              v87,
              0,
              0,
              0,
              (char)SpinLock,
              0);
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v32)(
          *(_QWORD *)(v32 + 8),
          *(unsigned int *)(v32 + 20),
          *(_QWORD *)(v32 + 24));
        FsbFree(v32);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      return 0;
    default:
      return 1;
  }
}
