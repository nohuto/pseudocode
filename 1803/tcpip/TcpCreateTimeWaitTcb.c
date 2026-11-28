/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C0067E6C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     AleNotifyEndpointDeactivate @ 0x1C00664E4 (AleNotifyEndpointDeactivate.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00F4634 (TcpDropSynRcvdFromPartition.c)
 *     TcpInvokeCcb @ 0x1C00F5200 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C00F627C (TcpRemoveTcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C01A4D1C (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v3; // r9d
  int v4; // eax
  ULONG_PTR v5; // r12
  ULONG_PTR v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int *v17; // r14
  int *v18; // r9
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ecx
  PKSPIN_LOCK v22; // rbx
  unsigned int v23; // r14d
  __int64 CompartmentUnderLock; // r14
  __int64 v25; // rbx
  int v26; // eax
  unsigned __int16 v27; // cx
  unsigned __int16 v28; // dx
  unsigned __int16 v29; // ax
  __int64 v30; // r14
  __int64 v31; // rbx
  __int64 v32; // rdx
  int v33; // eax
  char v34; // bl
  __int16 v35; // r15
  PRTL_DYNAMIC_HASH_TABLE *v36; // r14
  PKSPIN_LOCK v37; // rbx
  int v38; // edx
  _DWORD *v39; // rcx
  __int16 v40; // bx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int16 v43; // ax
  __int64 v44; // rbx
  signed __int32 v45; // ecx
  __int16 v46; // r15
  PRTL_DYNAMIC_HASH_TABLE *v47; // r14
  PKSPIN_LOCK v48; // rbx
  int v49; // edx
  _DWORD *v50; // rcx
  __int16 v51; // bx
  __int64 v52; // r15
  __int16 v53; // r14
  int v54; // r13d
  __int16 v55; // r12
  char *v56; // rdi
  PKSPIN_LOCK v57; // rbx
  int v58; // edx
  _DWORD *v59; // rcx
  __int16 v60; // bx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v62; // rbx
  KSPIN_LOCK v63; // rbx
  KSPIN_LOCK *v64; // r14
  unsigned __int64 v65; // rbx
  int v66; // eax
  int v67; // ecx
  int v68; // esi
  int v69; // ecx
  __int64 v70; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 v72; // [rsp+30h] [rbp-D8h]
  KIRQL v73; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v74; // [rsp+50h] [rbp-B8h]
  unsigned int v75; // [rsp+58h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+68h] [rbp-A0h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v80[3]; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v83[6]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v84[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v85[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v86[2]; // [rsp+138h] [rbp+30h] BYREF

  v2 = a1;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 108);
    v84[1] = 0LL;
    v4 = *(_DWORD *)(a1 + 128);
    v84[0] = a1;
    McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v84, v3, 10, v4, a1);
  }
  *(_DWORD *)(v2 + 108) = 10;
  *(_DWORD *)(v2 + 812) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    LODWORD(v72) = 0;
    v85[1] = 0LL;
    v85[0] = v2;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STOP_TIMER,
      (unsigned int)v85,
      v2,
      0,
      v72);
  }
  v5 = *(_QWORD *)(v2 + 56);
  v6 = *(_QWORD *)(v2 + 80);
  v8 = FsbAllocate(TimeWaitTcbPool);
  if ( !v8 )
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(v2 + 24),
      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 16LL),
      *(_WORD *)(v2 + 112),
      *(_WORD *)(v2 + 114),
      *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL));
    TcpRemoveTcb(v2, 0LL, 0LL);
    LOBYTE(v9) = 1;
    TcpRemoveTcb(v2, 0LL, v9);
    return;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v86[0] = v8;
    v86[1] = 0LL;
    EtwEx_tidActivityInfo(v7, &ActivityStart, v86);
  }
  memset((void *)v8, 0, 0x98uLL);
  SpinLock = (PKSPIN_LOCK)(v8 + 56);
  KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 56));
  *(_DWORD *)(v8 + 64) = 1;
  v10 = 2;
  *(_BYTE *)(v8 + 68) = (*(_WORD *)(v2 + 618) & 0x200) != 0;
  v11 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v8 + 48) = v11;
  v12 = *(_QWORD *)(v11 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v12
                                    + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
  v13 = *(_QWORD *)(v8 + 48);
  v14 = *(_QWORD *)(v2 + 752);
  *(_QWORD *)(v8 + 120) = v14;
  v80[1] = v14;
  v80[0] = *(_QWORD *)(v13 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v13 + 48) + 248LL))(v80);
  v15 = **(_QWORD **)(v2 + 24);
  *(_QWORD *)(v8 + 80) = v15;
  v16 = *(_QWORD *)(v2 + 16);
  v83[3] = v15;
  v83[0] = *(_QWORD *)(v16 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v16 + 48) + 176LL))(v83);
  v17 = (int *)(v8 + 88);
  memmove(
    (void *)(v8 + 88),
    *(const void **)(*(_QWORD *)(v2 + 24) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 72LL));
  v18 = (int *)(v8 + 108);
  v19 = *(_QWORD *)(v8 + 48);
  *(_DWORD *)(v8 + 108) = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL);
  if ( *(_WORD *)(v19 + 24) != 23 )
  {
    v20 = *v17;
    if ( *v17 != -1 )
    {
      if ( (v20 & 0xF0) == 0xE0 )
      {
        if ( (v20 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v20 == 0xFFEF )
          {
            v10 = 4;
            goto LABEL_29;
          }
          v10 = 5;
          if ( (_BYTE)v20 == 0xEF )
            goto LABEL_29;
LABEL_28:
          v10 = 14;
        }
      }
      else if ( (_WORD)v20 != 0xFEA9 && (_BYTE)v20 != 127 )
      {
        goto LABEL_28;
      }
    }
LABEL_29:
    if ( (_BYTE)v20 == 127 || v10 == 14 )
    {
      *v18 = 0;
      v21 = 0;
    }
    else
    {
      v21 = *v18;
    }
    if ( v21 >> 28 == v10 )
      *v18 = v21 & 0xFFFFFFF;
    goto LABEL_35;
  }
  IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)(v8 + 88), (int *)(v8 + 108));
LABEL_35:
  *(_WORD *)(v8 + 74) = *(_WORD *)(v2 + 112);
  *(_WORD *)(v8 + 76) = *(_WORD *)(v2 + 114);
  *(_DWORD *)(v8 + 104) = *(_DWORD *)(v2 + 272);
  *(_QWORD *)(v8 + 16) = v5;
  *(_BYTE *)(v8 + 69) = 1;
  *(_DWORD *)(v8 + 112) = *(_DWORD *)(v2 + 344);
  *(_DWORD *)(v8 + 116) = *(_DWORD *)(v2 + 128);
  v22 = TcpCompartmentSet;
  v23 = **(_DWORD **)(v8 + 120);
  if ( v23 == 1 )
  {
    CompartmentUnderLock = TcpCompartmentSet[41];
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v22, v23, 0LL);
    RtlReleaseScalableReadLock((__int64)v22, v75, v73);
  }
  v25 = **(_QWORD **)(CompartmentUnderLock + 32);
  if ( (*(_DWORD *)(v2 + 116) & 1) != 0 )
  {
    v26 = *(_DWORD *)(v25 + 156);
    v27 = __ROR2__(v26, 8);
    v28 = __ROR2__(*(_WORD *)(v2 + 112), 8);
    if ( !v27 || v28 < v27 || v28 > (unsigned __int16)(v27 + HIWORD(v26) - 1) )
    {
      v29 = __ROR2__(*(_WORD *)(v8 + 74), 8);
      v30 = (unsigned __int8)v29;
      v31 = *(_QWORD *)(v25 + 8LL * HIBYTE(v29) + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v31, &LockHandle);
      while ( *(_DWORD *)(v31 + 8) )
        ;
      if ( *(_WORD *)(v31 + 16) )
      {
        *(_DWORD *)(*(_QWORD *)(v31 + 24) + 24 * v30) += 32;
        _InterlockedAdd((volatile signed __int32 *)(v31 + 20), 1u);
        v34 = 1;
      }
      else
      {
        v32 = *(_QWORD *)(v31 + 24);
        if ( v32 && (v33 = *(_DWORD *)(v32 + 24 * v30), (v33 & 0xFFFFFFE0) != 0) )
        {
          *(_DWORD *)(v32 + 24 * v30) = v33 + 32;
          _InterlockedAdd((volatile signed __int32 *)(v31 + 20), 1u);
          v34 = 1;
        }
        else
        {
          v34 = 0;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_BYTE *)(v8 + 70) = v34;
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 56));
  v35 = PartitionMask;
  v36 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
  v37 = (PKSPIN_LOCK)*v36;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v36)->Flags, &v77);
  v38 = 0;
  if ( *((int *)v37 + 2) >= 0 )
  {
    v39 = v37 + 8;
    do
    {
      while ( *v39 )
        ;
      ++v38;
      v39 += 16;
    }
    while ( v38 <= *((_DWORD *)v37 + 2) );
    v2 = a1;
  }
  if ( v35 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
      v40 = PartitionMask;
      v36 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v36, &v77);
    }
    while ( v40 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable(v36[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 40), 0LL);
  if ( (*(_DWORD *)(v2 + 620) & 0x20) != 0 )
  {
    v42 = 1LL;
    v43 = (*(_WORD *)(v2 + 122) >> 1) & 0x1F;
    LOBYTE(v41) = v43 == 1 || (unsigned __int16)(v43 - 12) <= 1u;
    LOBYTE(v42) = (*(_DWORD *)(v2 + 620) & 0x40) != 0;
    TcpDropSynRcvdFromPartition(v36, v42, v41);
  }
  v44 = *(_QWORD *)(v2 + 672);
  if ( v44 )
  {
    if ( (*(_DWORD *)(v44 + 32) & 4) != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v44 + 320) + 24LL) + 36LL));
    if ( (unsigned int)AleNotifyEndpointDeactivate(v44, v2, 3) != 259 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v44, &v82);
      while ( *(_DWORD *)(v44 + 8) )
        ;
      v74 = (volatile signed __int32 *)(v44 + 104);
      while ( 1 )
      {
        v45 = *v74;
        if ( (*v74 & 1) == 0 )
          break;
        if ( v45 == _InterlockedCompareExchange(v74, v45 & 0xFFFFFFFE, v45) )
        {
          if ( (v45 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v44 + 120))(*(_QWORD *)(v44 + 112));
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v82);
    }
  }
  RtlInsertEntryHashTable(v36[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, v5, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
  v46 = PartitionMask;
  v47 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v6));
  v48 = (PKSPIN_LOCK)*v47;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v47)->Flags, &v77);
  v49 = 0;
  if ( *((int *)v48 + 2) >= 0 )
  {
    v50 = v48 + 8;
    do
    {
      while ( *v50 )
        ;
      ++v49;
      v50 += 16;
    }
    while ( v49 <= *((_DWORD *)v48 + 2) );
    v2 = a1;
  }
  if ( v46 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
      v51 = PartitionMask;
      v47 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v6));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v47, &v77);
    }
    while ( v51 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable(v47[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 64), 0LL);
  RtlInsertEntryHashTable(v47[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 24), v6, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
  v52 = v8 + 128;
  RtlInitializeTimerWheelEntry(0LL, v8 + 128, 0LL, 0LL);
  v53 = PartitionMask;
  v54 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 172LL);
  v55 = *(_QWORD *)(v8 + 16);
  v56 = (char *)PartitionTable + 152 * (unsigned __int16)(v55 & PartitionMask);
  v57 = *(PKSPIN_LOCK *)v56;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v56, &v79);
  v58 = 0;
  if ( *((int *)v57 + 2) >= 0 )
  {
    v59 = v57 + 8;
    do
    {
      while ( *v59 )
        ;
      ++v58;
      v59 += 16;
    }
    while ( v58 <= *((_DWORD *)v57 + 2) );
    v52 = v8 + 128;
  }
  if ( v53 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
      v60 = PartitionMask;
      v56 = (char *)PartitionTable + 152 * (unsigned __int16)(v55 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v56, &v79);
    }
    while ( v60 != PartitionMask );
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v63 = MEMORY[0xFFFFF78000000008];
    v64 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v64[3] )
    {
      v64[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v64[3] = v63;
    }
    v62 = v64[2];
  }
  else
  {
    v62 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v65 = v62 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v56 + 3) + 1592LL) )
    RtlResumeTimerWheel(*((_QWORD *)v56 + 3) + 1592LL, (unsigned int)v65);
  v66 = 1000 * (v54 + (int)v65 / 1000);
  if ( !v66 )
    v66 = 1;
  v67 = *(_DWORD *)(v52 + 16);
  *(_DWORD *)(v52 + 20) = v66;
  if ( !v67 || v66 - v67 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v56 + 3) + 1592LL, v52) )
    {
      v68 = *(_DWORD *)(v8 + 144);
      v69 = *((_DWORD *)v56 + 34);
      if ( v68 )
      {
        if ( !v69 || v68 - v69 < 0 )
        {
          *((_DWORD *)v56 + 34) = v68;
          v70 = (v56 - (_BYTE *)PartitionTable) / 152;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v70 % ActiveProcessorCount)]);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
