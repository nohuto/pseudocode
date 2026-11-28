/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C00334D8
 * Callers:
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0033434 (InetTryToAcquireWeakReferencePort.c)
 *     AleNotifyEndpointDeactivate @ 0x1C003C6F8 (AleNotifyEndpointDeactivate.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00DC0A8 (InetGetCompartmentUnderLock.c)
 *     TcpInvokeCcb @ 0x1C00DED64 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0138CD0 (TcpDropSynRcvdFromPartition.c)
 *     TcpRemoveTcb @ 0x1C013A5F8 (TcpRemoveTcb.c)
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
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int *v16; // rbx
  int *v17; // r9
  unsigned int v18; // r8d
  __int64 v19; // rax
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // edx
  __int16 v23; // dx
  __int16 v24; // ax
  PKSPIN_LOCK v25; // rbx
  unsigned int v26; // r14d
  KSPIN_LOCK v27; // r14
  __int64 CompartmentUnderLock; // rax
  __int64 v29; // r8
  __int16 v30; // r15
  PKSPIN_LOCK *v31; // r14
  PKSPIN_LOCK v32; // rbx
  int v33; // edx
  _DWORD *v34; // rcx
  __int16 v35; // bx
  __int64 v36; // rdx
  __int64 v37; // rbx
  signed __int32 v38; // ecx
  __int16 v39; // r15
  PKSPIN_LOCK *v40; // r14
  PKSPIN_LOCK v41; // rbx
  int v42; // edx
  _DWORD *v43; // rcx
  __int16 v44; // bx
  __int64 v45; // r12
  __int64 v46; // r15
  __int16 v47; // r14
  int v48; // r13d
  char *v49; // rdi
  PKSPIN_LOCK v50; // rbx
  int v51; // edx
  _DWORD *v52; // rcx
  __int16 v53; // bx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v55; // rbx
  KSPIN_LOCK v56; // rbx
  KSPIN_LOCK *v57; // r14
  unsigned __int64 v58; // rbx
  int v59; // ecx
  int v60; // eax
  int v61; // esi
  int v62; // ecx
  __int64 v63; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 v65; // [rsp+30h] [rbp-D8h]
  char v66; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v67; // [rsp+50h] [rbp-B8h]
  unsigned int v68; // [rsp+58h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+78h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v73[3]; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v75[6]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v76[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v77[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v78[2]; // [rsp+120h] [rbp+18h] BYREF

  v70 = a1;
  v2 = a1;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F31 & 4) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 108);
    v76[1] = 0LL;
    v4 = *(_DWORD *)(a1 + 128);
    v76[0] = a1;
    McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v76, v3, 10, v4, a1);
  }
  *(_DWORD *)(v2 + 108) = 10;
  *(_DWORD *)(v2 + 1020) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0)
    && byte_1C0206F31 < 0 )
  {
    LODWORD(v65) = 0;
    v77[1] = 0LL;
    v77[0] = v2;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STOP_TIMER,
      (unsigned int)v77,
      v2,
      0,
      v65);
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
    v78[0] = v8;
    v78[1] = 0LL;
    EtwEx_tidActivityInfo(v7, &ActivityStart, v78);
  }
  memset((void *)v8, 0, 0x98uLL);
  SpinLock = (PKSPIN_LOCK)(v8 + 56);
  KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 56));
  *(_DWORD *)(v8 + 64) = 1;
  *(_BYTE *)(v8 + 68) ^= (*(_BYTE *)(v8 + 68) ^ (*(_WORD *)(v2 + 690) >> 9)) & 1;
  v10 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v8 + 48) = v10;
  v11 = *(_QWORD *)(v10 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v11
                                    + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
  v12 = *(_QWORD *)(v8 + 48);
  v13 = *(_QWORD *)(v2 + 960);
  *(_QWORD *)(v8 + 120) = v13;
  v73[1] = v13;
  v73[0] = *(_QWORD *)(v12 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 224LL))(v73);
  v14 = **(_QWORD **)(v2 + 24);
  *(_QWORD *)(v8 + 80) = v14;
  v15 = *(_QWORD *)(v2 + 16);
  v75[3] = v14;
  v75[0] = *(_QWORD *)(v15 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 48) + 152LL))(v75);
  v16 = (int *)(v8 + 88);
  memmove(
    (void *)(v8 + 88),
    *(const void **)(*(_QWORD *)(v2 + 24) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 72LL));
  v17 = (int *)(v8 + 108);
  v18 = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL);
  v19 = *(_QWORD *)(v8 + 48);
  *(_DWORD *)(v8 + 108) = v18;
  if ( *(_WORD *)(v19 + 24) != 23 )
  {
    v20 = *v16;
    if ( *v16 != -1 )
    {
      if ( (v20 & 0xF0) == 0xE0 )
      {
        if ( (v20 & 0xFFFFFF) != 0xE0 )
        {
          if ( (unsigned __int16)v20 == 65519 )
          {
            v21 = 4;
LABEL_26:
            if ( (_BYTE)v20 == 127 || v21 == 14 )
            {
              *v17 = 0;
              v22 = 0;
            }
            else
            {
              v22 = v18;
            }
            if ( v22 >> 28 == v21 )
              *v17 = v22 & 0xFFFFFFF;
            goto LABEL_35;
          }
          v21 = 5;
          if ( (_BYTE)v20 == 0xEF )
            goto LABEL_26;
LABEL_25:
          v21 = 14;
          goto LABEL_26;
        }
      }
      else if ( (_WORD)v20 != 0xFEA9 && (_BYTE)v20 != 127 )
      {
        goto LABEL_25;
      }
    }
    v21 = 2;
    goto LABEL_26;
  }
  IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)(v8 + 88));
LABEL_35:
  v23 = *(_WORD *)(v2 + 112);
  *(_WORD *)(v8 + 74) = v23;
  *(_WORD *)(v8 + 76) = *(_WORD *)(v2 + 114);
  *(_DWORD *)(v8 + 104) = *(_DWORD *)(v2 + 332);
  *(_QWORD *)(v8 + 16) = v5;
  *(_BYTE *)(v8 + 69) = 1;
  *(_DWORD *)(v8 + 112) = *(_DWORD *)(v2 + 408);
  *(_DWORD *)(v8 + 116) = *(_DWORD *)(v2 + 128);
  v24 = *(_WORD *)(v2 + 122);
  if ( (v24 & 0x2000) != 0 )
  {
    *(_WORD *)(v2 + 122) = v24 & 0xDFFF;
    *(_BYTE *)(v8 + 68) |= 2u;
  }
  else
  {
    v25 = TcpCompartmentSet;
    v26 = **(_DWORD **)(v8 + 120);
    if ( v26 == 1 )
    {
      v27 = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v25, v26, 0LL);
      LOBYTE(v29) = v66;
      v27 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v25, v68, v29);
      v23 = *(_WORD *)(v8 + 74);
    }
    *(_BYTE *)(v8 + 70) = InetTryToAcquireWeakReferencePort(**(_QWORD **)(v27 + 32), v23);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 56));
  v30 = PartitionMask;
  v31 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
  v32 = *v31;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v31, &LockHandle);
  v33 = 0;
  if ( *((int *)v32 + 2) >= 0 )
  {
    v34 = v32 + 8;
    do
    {
      while ( *v34 )
        ;
      ++v33;
      v34 += 16;
    }
    while ( v33 <= *((_DWORD *)v32 + 2) );
  }
  if ( v30 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v35 = PartitionMask;
      v31 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
      RtlAcquireScalableWriteLockAtDpcLevel(*v31, &LockHandle);
    }
    while ( v35 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v31[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 40), 0LL);
  if ( (*(_DWORD *)(v2 + 692) & 0x10) != 0 )
  {
    LOBYTE(v36) = (*(_DWORD *)(v2 + 692) & 0x20) != 0;
    TcpDropSynRcvdFromPartition(v31, v36, (*(_WORD *)(v2 + 122) & 0x1000) != 0);
  }
  v37 = *(_QWORD *)(v2 + 744);
  if ( v37 )
  {
    if ( (*(_DWORD *)(v37 + 32) & 4) != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v37 + 320) + 24LL) + 36LL));
    if ( (unsigned int)AleNotifyEndpointDeactivate(v37, v2, 3LL) != 259 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v37, &v74);
      while ( *(_DWORD *)(v37 + 8) )
        ;
      v67 = (volatile signed __int32 *)(v37 + 104);
      while ( 1 )
      {
        v38 = *v67;
        if ( (*v67 & 1) == 0 )
          break;
        if ( v38 == _InterlockedCompareExchange(v67, v38 & 0xFFFFFFFE, v38) )
        {
          if ( (v38 & 0xFFFFFFFE) < 4 )
            (*(void (__fastcall **)(_QWORD))(v37 + 120))(*(_QWORD *)(v37 + 112));
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v74);
    }
  }
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v31[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, v5, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v39 = PartitionMask;
  v40 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v6));
  v41 = *v40;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v40, &LockHandle);
  v42 = 0;
  if ( *((int *)v41 + 2) >= 0 )
  {
    v43 = v41 + 8;
    do
    {
      while ( *v43 )
        ;
      ++v42;
      v43 += 16;
    }
    while ( v42 <= *((_DWORD *)v41 + 2) );
    v2 = v70;
  }
  if ( v39 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v44 = PartitionMask;
      v40 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v6));
      RtlAcquireScalableWriteLockAtDpcLevel(*v40, &LockHandle);
    }
    while ( v44 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v40[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 64), 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v40[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 24), v6, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v45 = v8 + 128;
  RtlInitializeTimerWheelEntry(0LL, v8 + 128, 0LL, 0LL);
  v46 = *(_QWORD *)(v8 + 16);
  v47 = PartitionMask;
  v48 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 172LL);
  v49 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v46);
  v50 = *(PKSPIN_LOCK *)v49;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v49, &v72);
  v51 = 0;
  if ( *((int *)v50 + 2) >= 0 )
  {
    v52 = v50 + 8;
    do
    {
      while ( *v52 )
        ;
      ++v51;
      v52 += 16;
    }
    while ( v51 <= *((_DWORD *)v50 + 2) );
    v45 = v8 + 128;
  }
  if ( v47 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
      v53 = PartitionMask;
      v49 = (char *)PartitionTable + 152 * (unsigned __int16)(v46 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v49, &v72);
    }
    while ( v53 != PartitionMask );
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v56 = MEMORY[0xFFFFF78000000008];
    v57 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v57[3] )
    {
      v57[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v57[3] = v56;
    }
    v55 = v57[2];
  }
  else
  {
    v55 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v58 = v55 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v49 + 3) + 1592LL) )
    RtlResumeTimerWheel(*((_QWORD *)v49 + 3) + 1592LL, (unsigned int)v58);
  v59 = *(_DWORD *)(v8 + 144);
  v60 = 1000 * (v48 + (int)v58 / 1000);
  if ( !v60 )
    v60 = 1;
  *(_DWORD *)(v8 + 148) = v60;
  if ( !v59 || v60 - v59 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v49 + 3) + 1592LL, v45) )
    {
      v61 = *(_DWORD *)(v8 + 144);
      v62 = *((_DWORD *)v49 + 34);
      if ( v61 )
      {
        if ( !v62 || v61 - v62 < 0 )
        {
          *((_DWORD *)v49 + 34) = v61;
          v63 = (v49 - (_BYTE *)PartitionTable) / 152;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          TcpTimerUpdateNextExpirationTick(
            (unsigned __int16 *)&TimerTable[51 * ((unsigned int)v63 % ActiveProcessorCount)],
            v61);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
