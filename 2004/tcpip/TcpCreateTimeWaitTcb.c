/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C002F294
 * Callers:
 *     TcpAcceptFin @ 0x1C002F1B8 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C01147B4 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStartTimerTimeWaitTcb @ 0x1C002F750 (TcpStartTimerTimeWaitTcb.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C002F908 (InetTryToAcquireWeakReferencePort.c)
 *     Ipv4AddressScope @ 0x1C002F9D0 (Ipv4AddressScope.c)
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C007CC14 (WfpAleEndpointDeactivationHandler.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C007E03C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009DB08 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01003CC (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C01038C0 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C0104850 (TcpRemoveTcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9A14 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpCreateTimeWaitTcb(unsigned __int64 a1, int a2)
{
  ULONG_PTR v3; // r12
  ULONG_PTR v4; // r13
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int *v15; // r14
  const UCHAR *v16; // rcx
  unsigned int v17; // esi
  __int64 v18; // rax
  SCOPE_LEVEL v19; // eax
  PVOID v20; // rsi
  unsigned int v21; // r14d
  __int64 v22; // r14
  unsigned __int16 v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  unsigned __int16 v26; // dx
  __int16 v27; // r15
  PRTL_DYNAMIC_HASH_TABLE *v28; // rsi
  PKSPIN_LOCK v29; // r14
  __int64 v30; // rdx
  __int16 v31; // r15
  PRTL_DYNAMIC_HASH_TABLE *v32; // rsi
  PKSPIN_LOCK v33; // r14
  __int64 v34; // rdx
  int v35; // eax
  int v36; // r9d
  __int64 v37; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v39; // r8
  PKSPIN_LOCK v40; // r14
  PKSPIN_LOCK v41; // r14
  __int64 v42; // [rsp+30h] [rbp-D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h]
  _QWORD v45[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  __int128 v47; // [rsp+88h] [rbp-80h]
  __int64 v48; // [rsp+98h] [rbp-70h]
  __int128 v49; // [rsp+A0h] [rbp-68h]
  __int128 v50; // [rsp+B0h] [rbp-58h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  __int128 v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D8h] [rbp-30h]
  __int128 v54; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v55; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v56[2]; // [rsp+100h] [rbp-8h] BYREF

  v44 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v54 = 0LL;
    if ( (byte_1C0206D41 & 4) != 0 )
    {
      v35 = *(_DWORD *)(a1 + 128);
      v36 = *(_DWORD *)(a1 + 108);
      v54 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)&v54,
        v36,
        10,
        v35,
        a1);
    }
  }
  *(_DWORD *)(a1 + 108) = 10;
  *(_DWORD *)(a1 + 1052) = 0;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v55 = 0LL;
    if ( byte_1C0206D41 < 0 )
    {
      LODWORD(v42) = 0;
      v55 = a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)&v55,
        a1,
        0,
        v42);
    }
  }
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 80);
  v6 = FsbAllocate(TimeWaitTcbPool);
  if ( v6 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v56[1] = 0LL;
      v56[0] = v6;
      EtwEx_tidActivityInfo(v5, &ActivityStart, v56);
    }
    memset((void *)v6, 0, 0x98uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 56));
    *(_DWORD *)(v6 + 64) = 1;
    *(_BYTE *)(v6 + 68) = (*(_WORD *)(a1 + 690) & 0x200) != 0;
    v7 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v6 + 48) = v7;
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    v9 = *(_QWORD *)(v6 + 48);
    v10 = *(_QWORD *)(a1 + 984);
    *(_QWORD *)(v6 + 120) = v10;
    v45[2] = 0LL;
    v45[0] = *(_QWORD *)(v9 + 40);
    v11 = *(_QWORD *)(v9 + 48);
    v45[1] = v10;
    (*(void (__fastcall **)(_QWORD *))(v11 + 216))(v45);
    v12 = *(__int64 **)(a1 + 24);
    v47 = 0LL;
    v13 = *v12;
    *(_QWORD *)(v6 + 80) = *v12;
    v14 = *(_QWORD *)(a1 + 16);
    v49 = 0LL;
    v48 = v13;
    v46 = *(_QWORD *)(v14 + 40);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v14 + 48) + 144LL))(&v46);
    memmove(
      (void *)(v6 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v15 = (int *)(v6 + 108);
    v16 = (const UCHAR *)(v6 + 88);
    v17 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    v18 = *(_QWORD *)(v6 + 48);
    *(_DWORD *)(v6 + 108) = v17;
    if ( *(_WORD *)(v18 + 24) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(v16, v6 + 108);
    }
    else
    {
      v19 = Ipv4AddressScope(v16);
      if ( v19 == ScopeLevelGlobal || *(_BYTE *)(v6 + 88) == 127 )
      {
        *v15 = 0;
        v17 = 0;
      }
      if ( v17 >> 28 == v19 )
        *v15 = v17 & 0xFFFFFFF;
    }
    *(_WORD *)(v6 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(v6 + 76) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(v6 + 104) = *(_DWORD *)(a1 + 332);
    *(_QWORD *)(v6 + 16) = v3;
    *(_BYTE *)(v6 + 69) = 1;
    *(_DWORD *)(v6 + 112) = *(_DWORD *)(a1 + 408);
    *(_DWORD *)(v6 + 116) = *(_DWORD *)(a1 + 128);
    v20 = TcpCompartmentSet;
    v21 = **(_DWORD **)(v6 + 120);
    if ( v21 == 1 )
    {
      v22 = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
      LOBYTE(v39) = 0;
      v22 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v20, 0LL, v39);
    }
    v23 = __ROR2__(*(_WORD *)(a1 + 112), 8);
    v24 = **(_QWORD **)(v22 + 32);
    v25 = *(_DWORD *)(v24 + 148);
    v26 = __ROR2__(v25, 8);
    if ( !v26 || v23 < v26 || v23 > (unsigned __int16)(v26 + HIWORD(v25) - 1) )
      *(_BYTE *)(v6 + 70) = InetTryToAcquireWeakReferencePort(v24, *(unsigned __int16 *)(v6 + 74));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 56));
    v27 = PartitionCount;
    v28 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
    v29 = (PKSPIN_LOCK)*v28;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(
      (PKSPIN_LOCK)&(*v28)->Flags,
      (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v29 + 2) )
      ;
    while ( v27 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      v27 = PartitionCount;
      v28 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
      v40 = (PKSPIN_LOCK)*v28;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(
        (PKSPIN_LOCK)&(*v28)->Flags,
        (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      while ( *((_DWORD *)v40 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v50 = 0LL;
    v51 = 0LL;
    RtlRemoveEntryHashTable(v28[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 692) & 0x10) != 0 )
    {
      LOBYTE(v30) = (*(_DWORD *)(a1 + 692) & 0x20) != 0;
      TcpDropSynRcvdFromPartition(v28, v30, (*(_WORD *)(a1 + 122) & 0x1000) != 0);
    }
    if ( *(_QWORD *)(a1 + 760) )
      WfpAleEndpointDeactivationHandler(a1, 3LL);
    RtlInsertEntryHashTable(v28[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v31 = PartitionCount;
    v32 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
    v33 = (PKSPIN_LOCK)*v32;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(
      (PKSPIN_LOCK)&(*v32)->Flags,
      (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v33 + 2) )
      ;
    while ( v31 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      v31 = PartitionCount;
      v32 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
      v41 = (PKSPIN_LOCK)*v32;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(
        (PKSPIN_LOCK)&(*v32)->Flags,
        (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      while ( *((_DWORD *)v41 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v52 = 0LL;
    v53 = 0LL;
    RtlRemoveEntryHashTable(v32[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v32[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v6 + 24), v4, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    RtlInitializeTimerWheelEntry(0LL, v6 + 128, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v6, v34, *(unsigned int *)(*(_QWORD *)(v6 + 48) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0LL);
    LOBYTE(v37) = 1;
    TcpRemoveTcb(a1, 0LL, v37);
  }
}
