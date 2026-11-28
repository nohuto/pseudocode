/*
 * XREFs of NtfsInitializeVcb @ 0x1C0193C7C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01923FC (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsInitHashSegment @ 0x1C0106ABC (NtfsInitHashSegment.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02805CC (NtfsDeviceIoControlAsync.c)
 */

char *__fastcall NtfsInitializeVcb(__int64 a1, char *a2, PVOID Object, __int64 a4)
{
  char *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  char *v11; // rdi
  PVOID PoolWithTag; // rax
  __int64 v13; // rcx
  unsigned int i; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  PVOID MappingAddress; // rax
  PVOID v20; // rax
  __int64 v21; // rax
  char *result; // rax

  memset(a2, 0, 0x29D0uLL);
  *(_DWORD *)a2 = 701499137;
  *((_QWORD *)a2 + 2) = a2 + 8;
  *((_QWORD *)a2 + 1) = a2 + 8;
  ObfReferenceObject(Object);
  *((_QWORD *)a2 + 28) = Object;
  *((_QWORD *)a2 + 31) = a4;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 && (*((_DWORD *)a2 + 1) & 4) == 0 )
    _InterlockedOr((volatile signed __int32 *)a2 + 1, 4u);
  if ( (*((_DWORD *)a2 + 1) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)a2 + 1, 1u);
  *((_DWORD *)a2 + 1318) = 0;
  *((_QWORD *)a2 + 664) = a2 + 5304;
  *((_QWORD *)a2 + 663) = a2 + 5304;
  KeInitializeEvent((PRKEVENT)a2 + 220, SynchronizationEvent, 0);
  *((_DWORD *)a2 + 1330) = 0;
  *((_QWORD *)a2 + 670) = a2 + 5352;
  *((_QWORD *)a2 + 669) = a2 + 5352;
  KeInitializeEvent((PRKEVENT)a2 + 222, SynchronizationEvent, 0);
  *((_QWORD *)a2 + 658) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 671);
  *((_DWORD *)a2 + 498) = 1;
  *((_QWORD *)a2 + 246) = a2 + 1960;
  v8 = a2 + 2080;
  *((_QWORD *)a2 + 245) = a2 + 1960;
  *((_QWORD *)a2 + 261) = a2 + 2080;
  *((_QWORD *)a2 + 248) = a2 + 1976;
  *((_QWORD *)a2 + 247) = a2 + 1976;
  *((_QWORD *)a2 + 260) = a2 + 2080;
  *((_QWORD *)a2 + 263) = a2 + 2096;
  *((_QWORD *)a2 + 262) = a2 + 2096;
  *((_QWORD *)a2 + 265) = a2 + 2112;
  *((_QWORD *)a2 + 264) = a2 + 2112;
  *((_QWORD *)a2 + 267) = a2 + 2128;
  *((_QWORD *)a2 + 266) = a2 + 2128;
  *((_QWORD *)a2 + 250) = 0LL;
  *((_DWORD *)a2 + 502) = 0;
  KeInitializeEvent((PRKEVENT)a2 + 84, SynchronizationEvent, 0);
  v9 = a2 + 2048;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 16;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 677) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 618) = a2 + 4936;
  *((_QWORD *)a2 + 617) = a2 + 4936;
  KeInitializeEvent((PRKEVENT)(a2 + 1816), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1840), NotificationEvent, 0);
  *((_DWORD *)a2 + 382) = 992;
  v11 = a2 + 1608;
  *((_QWORD *)a2 + 200) = a2 + 1592;
  *((_QWORD *)a2 + 199) = a2 + 1592;
  *((_QWORD *)a2 + 202) = a2 + 1608;
  *((_QWORD *)a2 + 201) = a2 + 1608;
  ExInitializeResourceLite((PERESOURCE)(a2 + 2168));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2336));
  ExInitializeResourceLite((PERESOURCE)(a2 + 6848));
  ExInitializeResourceLite((PERESOURCE)(a2 + 6984));
  ExInitializeResourceLite((PERESOURCE)(a2 + 7928));
  ExInitializeResourceLite((PERESOURCE)(a2 + 8072));
  ExInitializeResourceLite((PERESOURCE)(a2 + 9832));
  ExInitializeResourceLite((PERESOURCE)(a2 + 9728));
  ExInitializeResourceLite((PERESOURCE)(a2 + 10456));
  *((_QWORD *)a2 + 82) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 5440));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 5504));
  KeInitializeEvent((PRKEVENT)(a2 + 632), NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1344),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 4728));
  KeInitializeEvent((PRKEVENT)a2 + 224, NotificationEvent, 0);
  *((_QWORD *)a2 + 1049) = a2 + 8384;
  *((_QWORD *)a2 + 1048) = a2 + 8384;
  *((_QWORD *)a2 + 1054) = a2 + 8424;
  *((_QWORD *)a2 + 1053) = a2 + 8424;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 8440));
  *((_QWORD *)a2 + 1047) = a2;
  *((_QWORD *)a2 + 1046) = NtfsFspClose;
  *((_QWORD *)a2 + 1044) = 0LL;
  *((_QWORD *)a2 + 182) = a2 + 1448;
  *((_QWORD *)a2 + 181) = a2 + 1448;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 183);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 640LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 101) = PoolWithTag;
  memset(PoolWithTag, 0, 640 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(*((_QWORD *)a2 + 101) + v16 + 4) = 640 )
  {
    v15 = i++;
    v16 = 640 * v15;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 101)) = 1;
    *(_WORD *)(*((_QWORD *)a2 + 101) + v16 + 2) = 1;
  }
  *((_QWORD *)a2 + 1034) = 0LL;
  *((_QWORD *)a2 + 1037) = a2 + 8304;
  *((_QWORD *)a2 + 1041) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 4145) = 15;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 1864), PoolType, 1u);
  memset(a2 + 4976, 0, 0x118uLL);
  NtfsInitHashSegment((__int64)(a2 + 4976), 0);
  *((_DWORD *)a2 + 1244) = 1024;
  *((_QWORD *)a2 + 624) = 0LL;
  *((_QWORD *)a2 + 615) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
  {
    NtfsDeviceIoControlAsync(a1, *((_QWORD *)a2 + 28), 4);
    *((_DWORD *)a2 + 613) = 0;
  }
  *((_DWORD *)a2 + 1352) = 32;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 1640), PoolType, 1u);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)a2 + 71, PoolType, 1u);
  *((_QWORD *)a2 + 208) = 0LL;
  v17 = a2 + 1624;
  v18 = *(_QWORD *)v11;
  if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v17 = v18;
  *((_QWORD *)a2 + 204) = v11;
  *(_QWORD *)(v18 + 8) = v17;
  *(_QWORD *)v11 = v17;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 219);
  *((_QWORD *)a2 + 225) = a2;
  *((_QWORD *)a2 + 221) = a2 + 1760;
  *((_QWORD *)a2 + 220) = a2 + 1760;
  *((_QWORD *)a2 + 222) = 0LL;
  *((_QWORD *)a2 + 224) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 679) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2228993LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2228993LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 687) = v20;
  if ( !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2228998LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2228998LL);
  }
  *((_QWORD *)a2 + 695) = &dword_1C0095668;
  *((_QWORD *)a2 + 700) = a2 + 5592;
  *((_QWORD *)a2 + 699) = a2 + 5592;
  KeInitializeEvent((PRKEVENT)a2 + 234, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 5680), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 5648), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 698);
  *((_DWORD *)a2 + 1403) |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 5736));
  *((_DWORD *)a2 + 1606) = 1;
  *((_QWORD *)a2 + 725) = a2 + 5792;
  *((_QWORD *)a2 + 724) = a2 + 5792;
  *((_QWORD *)a2 + 804) = 0LL;
  *((_DWORD *)a2 + 1610) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 6448), SynchronizationEvent, 0);
  *((_DWORD *)a2 + 1590) = 1;
  *((_QWORD *)a2 + 796) = 0LL;
  *((_DWORD *)a2 + 1594) = 0;
  KeInitializeEvent((PRKEVENT)a2 + 266, SynchronizationEvent, 0);
  *((_DWORD *)a2 + 1576) = 1;
  *((_QWORD *)a2 + 789) = 0LL;
  *((_DWORD *)a2 + 1580) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 6328), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 6512), 0);
  KeInitializeEvent((PRKEVENT)(a2 + 6488), NotificationEvent, 1u);
  *((_DWORD *)a2 + 1556) = 1;
  *((_QWORD *)a2 + 779) = 0LL;
  *((_DWORD *)a2 + 1560) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 6248), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 6120),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfFcbTableEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateTxfFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 5808),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 5912),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 152);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 6016),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 160);
  *((_DWORD *)a2 + 1642) = 1;
  *((_QWORD *)a2 + 822) = 0LL;
  *((_DWORD *)a2 + 1646) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 6592), SynchronizationEvent, 0);
  a2[6624] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 6632), SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  *((_DWORD *)a2 + 1621) |= 2u;
  *((_QWORD *)a2 + 832) = v21;
  *((_QWORD *)a2 + 713) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 714) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C0095350 & 0x80000) != 0 )
    a2[5569] = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 6680), NotificationEvent, 0);
  *((_DWORD *)a2 + 1844) = 1;
  *((_QWORD *)a2 + 923) = 0LL;
  *((_DWORD *)a2 + 1848) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 7400), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3717) = 75;
  result = a2 + 512;
  *((_DWORD *)a2 + 1952) = 3;
  *((_DWORD *)a2 + 1711) = 1;
  *((_DWORD *)a2 + 2010) = 0;
  *((_QWORD *)a2 + 65) = a2 + 512;
  *((_QWORD *)a2 + 64) = a2 + 512;
  return result;
}
