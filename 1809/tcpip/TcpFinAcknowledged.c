/*
 * XREFs of TcpFinAcknowledged @ 0x1C003FE14
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpEndProbeTcbSend @ 0x1C00021E0 (TcpEndProbeTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C003C6F8 (AleNotifyEndpointDeactivate.c)
 *     TcpDisconnectTcbComplete @ 0x1C00414E0 (TcpDisconnectTcbComplete.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0138CD0 (TcpDropSynRcvdFromPartition.c)
 */

bool __fastcall TcpFinAcknowledged(unsigned __int16 *SpinLock, int a2)
{
  int v2; // eax
  int v4; // eax
  bool v5; // zf
  unsigned int LockArray_high; // r12d
  unsigned __int64 v7; // rbx
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rdi
  KSPIN_LOCK v10; // r8
  int v11; // r10d
  unsigned __int64 v12; // rbx
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // r9
  __int16 v17; // dx
  unsigned __int16 v18; // dx
  KSPIN_LOCK v19; // r12
  int v20; // eax
  ADDRESS_FAMILY v21; // r13
  KSPIN_LOCK v22; // r10
  int v23; // edx
  ADDRESS_FAMILY v24; // bx
  __int64 v25; // rdi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  KSPIN_LOCK v32; // rcx
  unsigned __int16 v33; // r10
  unsigned __int16 v34; // r9
  int v35; // eax
  __int64 v36; // r8
  __int64 v37; // r11
  KSPIN_LOCK v38; // rcx
  __int64 *v39; // rdx
  __int64 v40; // rax
  int v41; // edx
  int v42; // r9d
  KSPIN_LOCK v43; // rax
  __int16 v44; // r12
  PRTL_DYNAMIC_HASH_TABLE *v45; // rdi
  PKSPIN_LOCK v46; // rbx
  int v47; // edx
  _DWORD *v48; // rcx
  __int16 v49; // bx
  __int16 v50; // r12
  PKSPIN_LOCK *v51; // rdi
  PKSPIN_LOCK v52; // rbx
  int v53; // edx
  _DWORD *v54; // rcx
  __int16 v55; // bx
  __int64 v56; // rdx
  __int64 v57; // rbx
  signed __int32 v58; // ecx
  unsigned __int64 v59; // rdx
  KSPIN_LOCK v60; // r12
  int v61; // eax
  ADDRESS_FAMILY v62; // r13
  KSPIN_LOCK v63; // rcx
  ADDRESS_FAMILY v64; // bx
  KSPIN_LOCK v65; // rdx
  int v66; // eax
  __int64 v67; // r9
  __int64 v68; // rdi
  UCHAR v69; // al
  __int64 v70; // rdx
  int v71; // ebx
  UCHAR v72; // al
  __int64 v73; // rdx
  int v74; // [rsp+30h] [rbp-D8h]
  char v75; // [rsp+68h] [rbp-A0h]
  int v76; // [rsp+68h] [rbp-A0h]
  __int16 v77; // [rsp+68h] [rbp-A0h]
  KSPIN_LOCK v78; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v79; // [rsp+68h] [rbp-A0h]
  int v80; // [rsp+68h] [rbp-A0h]
  _DWORD Argument2[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v82; // [rsp+80h] [rbp-88h]
  __int64 v83; // [rsp+88h] [rbp-80h]
  unsigned __int16 v84; // [rsp+90h] [rbp-78h]
  unsigned __int16 v85; // [rsp+92h] [rbp-76h]
  int v86; // [rsp+94h] [rbp-74h]
  int v87; // [rsp+98h] [rbp-70h]
  int v88; // [rsp+9Ch] [rbp-6Ch]
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v93[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v94[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v95[2]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v96[2]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v97[2]; // [rsp+140h] [rbp+38h] BYREF

  *((_DWORD *)SpinLock + 173) &= ~0x400u;
  v2 = *((_DWORD *)SpinLock + 27);
  if ( v2 != 5 )
  {
    if ( v2 == 8 )
    {
      *((_DWORD *)SpinLock + 29) &= ~0x4000u;
      TcpCreateTimeWaitTcb((__int64)SpinLock, a2);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      if ( v2 != 9 )
        return 1;
      v32 = *((_QWORD *)SpinLock + 3);
      v33 = SpinLock[57];
      v34 = SpinLock[56];
      Argument2[1] = 10;
      v35 = *(_DWORD *)(v32 + 8);
      v36 = *(_QWORD *)(v32 + 16);
      v37 = *(_QWORD *)v32;
      v38 = *((_QWORD *)SpinLock + 2);
      Argument2[2] = 1;
      LOWORD(Argument2[0]) = *(_WORD *)(v38 + 24);
      v39 = *(__int64 **)(v37 + 16);
      v82 = *v39;
      v83 = v36;
      v84 = v34;
      v85 = v33;
      LODWORD(v38) = *((_DWORD *)v39 + 2);
      v87 = v35;
      v40 = *(_QWORD *)(v37 + 8);
      v86 = v38;
      v88 = *(_DWORD *)(v40 + 8);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0206F31 & 4) != 0 )
      {
        v42 = *((_DWORD *)SpinLock + 27);
        v96[1] = 0LL;
        v74 = *((_DWORD *)SpinLock + 32);
        v96[0] = SpinLock;
        McTemplateK0qqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v41,
          (unsigned int)v96,
          v42,
          0,
          v74,
          (char)SpinLock);
      }
      v43 = *((_QWORD *)SpinLock + 10);
      v44 = PartitionMask;
      *((_DWORD *)SpinLock + 29) &= ~4u;
      v77 = v43;
      *((_DWORD *)SpinLock + 27) = 0;
      v45 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v44 & v43));
      v46 = (PKSPIN_LOCK)*v45;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v45)->Flags, &v89);
      v47 = 0;
      if ( *((int *)v46 + 2) >= 0 )
      {
        v48 = v46 + 8;
        do
        {
          while ( *v48 )
            ;
          ++v47;
          v48 += 16;
        }
        while ( v47 <= *((_DWORD *)v46 + 2) );
      }
      if ( v44 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
          v49 = PartitionMask;
          v45 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v77));
          RtlAcquireScalableWriteLockAtDpcLevel(*v45, &v89);
        }
        while ( v49 != PartitionMask );
      }
      RtlRemoveEntryHashTable(v45[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 32), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
      v50 = PartitionMask;
      v78 = *((_QWORD *)SpinLock + 7);
      v51 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v78));
      v52 = *v51;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v51, &v90);
      v53 = 0;
      if ( *((int *)v52 + 2) >= 0 )
      {
        v54 = v52 + 8;
        do
        {
          while ( *v54 )
            ;
          ++v53;
          v54 += 16;
        }
        while ( v53 <= *((_DWORD *)v52 + 2) );
      }
      if ( v50 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
          v55 = PartitionMask;
          v51 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v78));
          RtlAcquireScalableWriteLockAtDpcLevel(*v51, &v90);
        }
        while ( v55 != PartitionMask );
      }
      *((_DWORD *)SpinLock + 29) &= ~4u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v51[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 20), 0LL);
      if ( (*((_DWORD *)SpinLock + 173) & 0x10) != 0 )
      {
        LOBYTE(v56) = (*((_DWORD *)SpinLock + 173) & 0x20) != 0;
        TcpDropSynRcvdFromPartition(v51, v56, (SpinLock[61] & 0x1000) != 0);
      }
      v57 = *((_QWORD *)SpinLock + 93);
      if ( v57 )
      {
        if ( (*(_DWORD *)(v57 + 32) & 4) != 0 )
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v57 + 320) + 24LL) + 36LL));
        if ( (unsigned int)AleNotifyEndpointDeactivate(v57, (__int64)SpinLock, 3) != 259 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v57, &v92);
          while ( *(_DWORD *)(v57 + 8) )
            ;
          v79 = (volatile signed __int32 *)(v57 + 104);
          while ( 1 )
          {
            v58 = *v79;
            if ( (*v79 & 1) == 0 )
              break;
            if ( v58 == _InterlockedCompareExchange(v79, v58 & 0xFFFFFFFE, v58) )
            {
              if ( (v58 & 0xFFFFFFFE) < 4 )
                (*(void (__fastcall **)(_QWORD))(v57 + 120))(*(_QWORD *)(v57 + 112));
              break;
            }
          }
          KeReleaseInStackQueuedSpinLock(&v92);
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
      v59 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(v59 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 52);
      v60 = *((_QWORD *)SpinLock + 71);
      *((_QWORD *)SpinLock + 71) = 0LL;
      *(_DWORD *)(v60 + 20) = 0;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v60 + 16)) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
          && (byte_1C0206F31 & 2) != 0 )
        {
          v61 = *((_DWORD *)SpinLock + 29);
          v62 = 23;
          v63 = *((_QWORD *)SpinLock + 2);
          v64 = 23;
          if ( (v61 & 0x10) == 0 )
            v64 = *(_WORD *)(v63 + 24);
          v80 = *((_DWORD *)SpinLock + 29) & 0x10;
          if ( (v61 & 0x10) == 0 )
          {
            v63 = *((_QWORD *)SpinLock + 2);
            v62 = *(_WORD *)(v63 + 24);
          }
          v65 = *((_QWORD *)SpinLock + 3);
          v66 = *(_DWORD *)(v65 + 8);
          v67 = *(_QWORD *)(v65 + 16);
          LOBYTE(v65) = (*((_DWORD *)SpinLock + 29) & 0x10) != 0;
          v68 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v63 + 24), v65, 1, v67, v66, SpinLock[57]);
          v97[0] = SpinLock;
          v97[1] = 0LL;
          v69 = SOCKADDR_SIZE(v64);
          LOBYTE(v70) = v80 != 0;
          v71 = v69;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v70,
            **((_QWORD **)SpinLock + 3),
            SpinLock[56]);
          v72 = SOCKADDR_SIZE(v62);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
            (unsigned int)v97,
            v72,
            v73,
            v71,
            v68,
            0,
            0,
            0,
            (char)SpinLock,
            0);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v60)(
          *(_QWORD *)(v60 + 8),
          *(unsigned int *)(v60 + 20),
          *(_QWORD *)(v60 + 24));
        FsbFree(v60);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    return 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
    && (byte_1C0206F31 & 4) != 0 )
  {
    v93[1] = 0LL;
    v4 = *((_DWORD *)SpinLock + 32);
    v93[0] = SpinLock;
    McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v93, 5, 6, v4, (char)SpinLock);
  }
  *((_DWORD *)SpinLock + 29) &= ~0x4000u;
  v5 = (SpinLock[60] & 0x20) == 0;
  *((_DWORD *)SpinLock + 27) = 6;
  if ( !v5 )
    TcpEndProbeTcbSend((__int64)SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    v9 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v9[3] = v8;
    }
    v7 = v9[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v10 = *((_QWORD *)SpinLock + 7);
  v11 = 1000 * *(_DWORD *)(*((_QWORD *)SpinLock + 2) + 180LL);
  v12 = v7 / 0x3E8;
  v75 = -24 * *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 180LL);
  v13 = v11 + v12;
  if ( v11 + (_DWORD)v12 != *((_DWORD *)SpinLock + 255) )
  {
    if ( !v13 )
      v13 = 1;
    *((_DWORD *)SpinLock + 255) = v13;
    v14 = *((_DWORD *)SpinLock + 254);
    if ( !v14 || v13 - v14 < 0 )
    {
      v15 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v15 + 24)) )
        RtlResumeTimerWheel(*(_QWORD *)(v15 + 24), (unsigned int)v12);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v15 + 24), SpinLock + 500) )
        TcpPartitionUpdateNextExpirationTick(v15, *((_DWORD *)SpinLock + 254));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v11) = v75;
    }
  }
  if ( byte_1C0206F31 < 0 )
  {
    v16 = 51LL * LockArray_high;
    v17 = TimerTable[v16 + 4];
    v18 = v17 ? v17 - 1 : 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v94[1] = 0LL;
      v94[0] = SpinLock;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * LockArray_high + v18,
        (unsigned int)v94,
        (_DWORD)SpinLock,
        0,
        v11,
        LockArray_high,
        TimerTable[v16 + 3],
        TimerTable[v16 + 2],
        TimerTable[51 * LockArray_high + 5 + v18],
        TimerTable[51 * LockArray_high + 8 + v18]);
    }
  }
  v19 = *((_QWORD *)SpinLock + 71);
  *((_QWORD *)SpinLock + 71) = 0LL;
  *(_DWORD *)(v19 + 20) = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v20 = *((_DWORD *)SpinLock + 29);
      v21 = 23;
      v22 = *((_QWORD *)SpinLock + 2);
      v23 = v20 & 0x10;
      v24 = 23;
      if ( (v20 & 0x10) == 0 )
        v24 = *(_WORD *)(v22 + 24);
      v76 = v20 & 0x10;
      if ( (v20 & 0x10) == 0 )
      {
        v22 = *((_QWORD *)SpinLock + 2);
        v21 = *(_WORD *)(v22 + 24);
      }
      LOBYTE(v23) = v23 != 0;
      v25 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v22 + 24),
              v23,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v95[0] = SpinLock;
      v95[1] = 0LL;
      v26 = SOCKADDR_SIZE(v24);
      LOBYTE(v27) = v76 != 0;
      v28 = v26;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v27, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v29 = SOCKADDR_SIZE(v21);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
        (unsigned int)v95,
        v29,
        v30,
        v28,
        v25,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v19)(
      *(_QWORD *)(v19 + 8),
      *(unsigned int *)(v19 + 20),
      *(_QWORD *)(v19 + 24));
    FsbFree(v19);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  return (*((_DWORD *)SpinLock + 29) & 4) != 0;
}
