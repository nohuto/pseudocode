/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C000954C
 * Callers:
 *     TcpAcceptFin @ 0x1C0009470 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C0115014 (TcpFinAcknowledged.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C00061B0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0009A08 (TcpStartTimerTimeWaitTcb.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0009BC0 (InetTryToAcquireWeakReferencePort.c)
 *     Ipv4AddressScope @ 0x1C0009C80 (Ipv4AddressScope.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C008534C (WfpAleEndpointDeactivationHandler.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4C08 (TcpDropSynRcvdFromPartition.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0100C2C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101E70 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C0104120 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C01050B0 (TcpRemoveTcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA804 (InetGetCompartmentUnderLock.c)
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
  __int64 v15; // r8
  int *v16; // r14
  const IN6_ADDR *v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rax
  SCOPE_LEVEL v20; // eax
  PVOID v21; // rsi
  unsigned int v22; // r14d
  __int64 v23; // r14
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  unsigned __int16 v27; // dx
  __int16 v28; // r15
  PRTL_DYNAMIC_HASH_TABLE *v29; // rsi
  PKSPIN_LOCK v30; // r14
  __int64 v31; // rdx
  __int16 v32; // r15
  PRTL_DYNAMIC_HASH_TABLE *v33; // rsi
  PKSPIN_LOCK v34; // r14
  __int64 v35; // rdx
  int v36; // eax
  int v37; // r9d
  __int64 v38; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v40; // r8
  PKSPIN_LOCK v41; // r14
  PKSPIN_LOCK v42; // r14
  int v43; // [rsp+28h] [rbp-E0h]
  __int64 v44; // [rsp+30h] [rbp-D8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  _QWORD v47[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+80h] [rbp-88h] BYREF
  __int128 v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+98h] [rbp-70h]
  __int128 v51; // [rsp+A0h] [rbp-68h]
  __int128 v52; // [rsp+B0h] [rbp-58h]
  __int64 v53; // [rsp+C0h] [rbp-48h]
  __int128 v54; // [rsp+C8h] [rbp-40h]
  __int64 v55; // [rsp+D8h] [rbp-30h]
  __int128 v56; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v57; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v58[2]; // [rsp+100h] [rbp-8h] BYREF

  v46 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v56 = 0LL;
    if ( (byte_1C0208D81 & 4) != 0 )
    {
      v36 = *(_DWORD *)(a1 + 128);
      v37 = *(_DWORD *)(a1 + 108);
      v56 = a1;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)&v56,
        v37,
        10,
        v36,
        a1);
    }
  }
  *(_DWORD *)(a1 + 108) = 10;
  *(_DWORD *)(a1 + 1052) = 0;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v57 = 0LL;
    if ( byte_1C0208D81 < 0 )
    {
      LODWORD(v44) = 0;
      v57 = a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)&v57,
        a1,
        0,
        v44);
    }
  }
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 80);
  v6 = FsbAllocate(TimeWaitTcbPool);
  if ( v6 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v58[1] = 0LL;
      v58[0] = v6;
      v43 = 4;
      EtwEx_tidActivityInfo(v5, &ActivityStart, v58);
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
    v47[2] = 0LL;
    v47[0] = *(_QWORD *)(v9 + 40);
    v11 = *(_QWORD *)(v9 + 48);
    v47[1] = v10;
    (*(void (__fastcall **)(_QWORD *))(v11 + 216))(v47);
    v12 = *(__int64 **)(a1 + 24);
    v49 = 0LL;
    v13 = *v12;
    *(_QWORD *)(v6 + 80) = *v12;
    v14 = *(_QWORD *)(a1 + 16);
    v51 = 0LL;
    v50 = v13;
    v48 = *(_QWORD *)(v14 + 40);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v14 + 48) + 144LL))(&v48);
    memmove(
      (void *)(v6 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v16 = (int *)(v6 + 108);
    v17 = (const IN6_ADDR *)(v6 + 88);
    v18 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    v19 = *(_QWORD *)(v6 + 48);
    *(_DWORD *)(v6 + 108) = v18;
    if ( *(_WORD *)(v19 + 24) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(v17, v6 + 108, v15);
    }
    else
    {
      v20 = Ipv4AddressScope(v17->u.Byte);
      if ( v20 == ScopeLevelGlobal || *(_BYTE *)(v6 + 88) == 127 )
      {
        *v16 = 0;
        v18 = 0;
      }
      if ( v18 >> 28 == v20 )
        *v16 = v18 & 0xFFFFFFF;
    }
    *(_WORD *)(v6 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(v6 + 76) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(v6 + 104) = *(_DWORD *)(a1 + 332);
    *(_QWORD *)(v6 + 16) = v3;
    *(_BYTE *)(v6 + 69) = 1;
    *(_DWORD *)(v6 + 112) = *(_DWORD *)(a1 + 408);
    *(_DWORD *)(v6 + 116) = *(_DWORD *)(a1 + 128);
    v21 = TcpCompartmentSet;
    v22 = **(_DWORD **)(v6 + 120);
    if ( v22 == 1 )
    {
      v23 = *((_QWORD *)TcpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v21, v22, 0LL);
      LOBYTE(v40) = 0;
      v23 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v21, 0LL, v40);
    }
    v24 = *(unsigned __int16 *)(a1 + 112);
    LOWORD(v24) = __ROR2__(v24, 8);
    v25 = **(_QWORD **)(v23 + 32);
    v26 = *(_DWORD *)(v25 + 148);
    v27 = __ROR2__(v26, 8);
    if ( !v27 || (unsigned __int16)v24 < v27 || (unsigned __int16)v24 > (unsigned __int16)(v27 + HIWORD(v26) - 1) )
      *(_BYTE *)(v6 + 70) = InetTryToAcquireWeakReferencePort(v25, *(unsigned __int16 *)(v6 + 74), v24);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 56));
    v28 = PartitionCount;
    v29 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
    v30 = (PKSPIN_LOCK)*v29;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(
      (PKSPIN_LOCK)&(*v29)->Flags,
      (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v30 + 2) )
      ;
    while ( v28 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      v28 = PartitionCount;
      v29 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 % (unsigned __int16)PartitionCount));
      v41 = (PKSPIN_LOCK)*v29;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(
        (PKSPIN_LOCK)&(*v29)->Flags,
        (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      while ( *((_DWORD *)v41 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v52 = 0LL;
    v53 = 0LL;
    RtlRemoveEntryHashTable(v29[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 692) & 0x10) != 0 )
    {
      LOBYTE(v31) = (*(_DWORD *)(a1 + 692) & 0x20) != 0;
      TcpDropSynRcvdFromPartition(v29, v31, (*(_WORD *)(a1 + 122) & 0x1000) != 0);
    }
    if ( *(_QWORD *)(a1 + 760) )
      WfpAleEndpointDeactivationHandler(a1, 3LL);
    RtlInsertEntryHashTable(v29[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    v32 = PartitionCount;
    v33 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
    v34 = (PKSPIN_LOCK)*v33;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(
      (PKSPIN_LOCK)&(*v33)->Flags,
      (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    while ( *((_DWORD *)v34 + 2) )
      ;
    while ( v32 != PartitionCount )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      v32 = PartitionCount;
      v33 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v4 % (unsigned __int16)PartitionCount));
      v42 = (PKSPIN_LOCK)*v33;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(
        (PKSPIN_LOCK)&(*v33)->Flags,
        (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      while ( *((_DWORD *)v42 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    v54 = 0LL;
    v55 = 0LL;
    RtlRemoveEntryHashTable(v33[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v33[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v6 + 24), v4, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    RtlInitializeTimerWheelEntry(0LL, v6 + 128, 0LL, 0LL, v43);
    TcpStartTimerTimeWaitTcb(v6, v35, *(unsigned int *)(*(_QWORD *)(v6 + 48) + 172LL));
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
    LOBYTE(v38) = 1;
    TcpRemoveTcb(a1, 0LL, v38);
  }
}
