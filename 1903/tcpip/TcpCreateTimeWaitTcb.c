/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C002B384
 * Callers:
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0002800 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0006828 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002B838 (TcpStartTimerTimeWaitTcb.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C002B9EC (InetTryToAcquireWeakReferencePort.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0067790 (WfpAleEndpointDeactivationHandler.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C0138D24 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C013B91C (TcpDropSynRcvdFromPartition.c)
 *     TcpInvokeCcb @ 0x1C013C138 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C013CFAC (TcpRemoveTcb.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // r13
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  SCOPE_ID *v14; // rdx
  IN6_ADDR *v15; // rcx
  __int64 v16; // rax
  PKSPIN_LOCK v17; // rsi
  unsigned int v18; // r14d
  KSPIN_LOCK v19; // r14
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int16 v23; // dx
  __int16 v24; // r15
  PRTL_DYNAMIC_HASH_TABLE *v25; // rsi
  PKSPIN_LOCK v26; // r14
  __int16 v27; // r15
  ULONG_PTR v28; // r13
  __int16 v29; // r12
  PRTL_DYNAMIC_HASH_TABLE *v30; // rsi
  PKSPIN_LOCK v31; // r14
  __int64 v32; // rdx
  int v33; // eax
  int v34; // r9d
  __int64 v35; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v37; // r8
  PKSPIN_LOCK v38; // r14
  PKSPIN_LOCK v39; // r14
  __int64 v40; // [rsp+30h] [rbp-D8h]
  char v41; // [rsp+48h] [rbp-C0h]
  unsigned int v42; // [rsp+4Ch] [rbp-BCh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B8h] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-A0h]
  _QWORD v45[9]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-48h]
  __int64 v48; // [rsp+D0h] [rbp-38h]
  __int128 v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-18h]
  __int64 v52; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v53; // [rsp+100h] [rbp-8h]
  _QWORD v54[2]; // [rsp+108h] [rbp+0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v50 = 0LL;
    v51 = 0LL;
    if ( (byte_1C020AC91 & 4) != 0 )
    {
      v33 = *(_DWORD *)(a1 + 128);
      v34 = *(_DWORD *)(a1 + 108);
      v51 = 0LL;
      v50 = a1;
      McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)&v50, v34, 10, v33, a1);
    }
  }
  *(_DWORD *)(a1 + 108) = 10;
  *(_DWORD *)(a1 + 980) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v52 = 0LL;
    v53 = 0LL;
    if ( byte_1C020AC91 < 0 )
    {
      LODWORD(v40) = 0;
      v53 = 0LL;
      v52 = a1;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)&v52,
        a1,
        0,
        v40);
    }
  }
  v3 = *(_QWORD *)(a1 + 56);
  Signature = *(_QWORD *)(a1 + 80);
  v5 = FsbAllocate(TimeWaitTcbPool, a2);
  if ( v5 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v54[1] = 0LL;
      v54[0] = v5;
      EtwEx_tidActivityInfo(v4, &ActivityStart, v54);
    }
    memset((void *)v5, 0, 0x98uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 56));
    *(_DWORD *)(v5 + 64) = 1;
    *(_BYTE *)(v5 + 68) = (*(_WORD *)(a1 + 642) & 0x200) != 0;
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v5 + 48) = v6;
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    v8 = *(_QWORD *)(v5 + 48);
    v9 = *(_QWORD *)(a1 + 920);
    *(_QWORD *)(v5 + 120) = v9;
    v45[2] = 0LL;
    v45[0] = *(_QWORD *)(v8 + 40);
    v10 = *(_QWORD *)(v8 + 48);
    v45[1] = v9;
    (*(void (__fastcall **)(_QWORD *))(v10 + 224))(v45);
    v11 = *(__int64 **)(a1 + 24);
    v47 = 0LL;
    v12 = *v11;
    *(_QWORD *)(v5 + 80) = *v11;
    v13 = *(_QWORD *)(a1 + 16);
    v49 = 0LL;
    v48 = v12;
    v46 = *(_QWORD *)(v13 + 40);
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v13 + 48) + 152LL))(&v46);
    memmove(
      (void *)(v5 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v14 = (SCOPE_ID *)(v5 + 108);
    v15 = (IN6_ADDR *)(v5 + 88);
    v16 = *(_QWORD *)(v5 + 48);
    *(_DWORD *)(v5 + 108) = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    if ( *(_WORD *)(v16 + 24) == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(v15, (int *)v14);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)v15, v14);
    *(_WORD *)(v5 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(v5 + 76) = *(_WORD *)(a1 + 114);
    *(_DWORD *)(v5 + 104) = *(_DWORD *)(a1 + 280);
    *(_QWORD *)(v5 + 16) = v3;
    *(_BYTE *)(v5 + 69) = 1;
    *(_DWORD *)(v5 + 112) = *(_DWORD *)(a1 + 360);
    *(_DWORD *)(v5 + 116) = *(_DWORD *)(a1 + 128);
    v17 = TcpCompartmentSet;
    v18 = **(_DWORD **)(v5 + 120);
    if ( v18 == 1 )
    {
      v19 = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v17, v18, 0LL);
      LOBYTE(v37) = v41;
      v19 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v17, v42, v37);
    }
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    {
      v20 = *(unsigned __int16 *)(a1 + 112);
      LOWORD(v20) = __ROR2__(v20, 8);
      v21 = **(_QWORD **)(v19 + 32);
      v22 = *(_DWORD *)(v21 + 148);
      v23 = __ROR2__(v22, 8);
      if ( !v23 || (unsigned __int16)v20 < v23 || (unsigned __int16)v20 > (unsigned __int16)(v23 + HIWORD(v22) - 1) )
        *(_BYTE *)(v5 + 70) = InetTryToAcquireWeakReferencePort(v21, *(unsigned __int16 *)(v5 + 74), v20);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 56));
    v24 = PartitionMask;
    v25 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 & (unsigned __int16)PartitionMask));
    v26 = (PKSPIN_LOCK)*v25;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v25)->Flags, &LockHandle);
    while ( *((_DWORD *)v26 + 2) )
      ;
    while ( v24 != PartitionMask )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v24 = PartitionMask;
      v25 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v3 & (unsigned __int16)PartitionMask));
      v38 = (PKSPIN_LOCK)*v25;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v25)->Flags, &LockHandle);
      while ( *((_DWORD *)v38 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    memset(&v45[3], 0, 24);
    RtlRemoveEntryHashTable(v25[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 644) & 0x10) != 0 )
      TcpDropSynRcvdFromPartition(v25, (*(_DWORD *)(a1 + 644) & 0x20) != 0, (*(_WORD *)(a1 + 122) & 0x1000) != 0);
    if ( *(_QWORD *)(a1 + 704) )
      WfpAleEndpointDeactivationHandler(a1, 3LL);
    RtlInsertEntryHashTable(v25[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v27 = PartitionMask;
    v28 = Signature;
    v29 = Signature;
    v30 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (Signature & (unsigned __int16)PartitionMask));
    v31 = (PKSPIN_LOCK)*v30;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v30)->Flags, &LockHandle);
    while ( *((_DWORD *)v31 + 2) )
      ;
    while ( v27 != PartitionMask )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v27 = PartitionMask;
      v30 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (unsigned __int16)(v29 & PartitionMask));
      v39 = (PKSPIN_LOCK)*v30;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v30)->Flags, &LockHandle);
      while ( *((_DWORD *)v39 + 2) )
        ;
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    memset(&v45[6], 0, 24);
    RtlRemoveEntryHashTable(v30[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v30[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v5 + 24), v28, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, v5 + 128, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v5, v32, *(unsigned int *)(*(_QWORD *)(v5 + 48) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 56));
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
    LOBYTE(v35) = 1;
    TcpRemoveTcb(a1, 0LL, v35);
  }
}
