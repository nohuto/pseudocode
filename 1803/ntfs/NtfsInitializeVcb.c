/*
 * XREFs of NtfsInitializeVcb @ 0x1C0140544
 * Callers:
 *     NtfsInitializeDevice @ 0x1C013F250 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeviceIoControlAsync @ 0x1C0221438 (NtfsDeviceIoControlAsync.c)
 */

_DWORD *__fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
{
  _DWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rbx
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
  _DWORD *result; // rax
  __int64 v23; // rdx
  int v24; // [rsp+68h] [rbp+10h] BYREF

  memset(a2, 0, 0x2400uLL);
  *a2 = 603981569;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 30) = a4;
  *((_QWORD *)a2 + 27) = a3;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    _InterlockedOr(a2 + 1, 4u);
  _InterlockedOr(a2 + 1, 1u);
  a2[1226] = 0;
  *((_QWORD *)a2 + 618) = a2 + 1234;
  *((_QWORD *)a2 + 617) = a2 + 1234;
  KeInitializeEvent((PRKEVENT)(a2 + 1228), SynchronizationEvent, 0);
  a2[1238] = 0;
  *((_QWORD *)a2 + 624) = a2 + 1246;
  *((_QWORD *)a2 + 623) = a2 + 1246;
  KeInitializeEvent((PRKEVENT)(a2 + 1240), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 612) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 625);
  *((_QWORD *)a2 + 244) = a2 + 486;
  v8 = a2 + 516;
  *((_QWORD *)a2 + 243) = a2 + 486;
  *((_QWORD *)a2 + 246) = a2 + 490;
  *((_QWORD *)a2 + 245) = a2 + 490;
  *((_QWORD *)a2 + 259) = a2 + 516;
  *((_QWORD *)a2 + 258) = a2 + 516;
  *((_QWORD *)a2 + 261) = a2 + 520;
  *((_QWORD *)a2 + 260) = a2 + 520;
  *((_QWORD *)a2 + 263) = a2 + 524;
  *((_QWORD *)a2 + 262) = a2 + 524;
  *((_QWORD *)a2 + 265) = a2 + 528;
  *((_QWORD *)a2 + 264) = a2 + 528;
  a2[494] = 1;
  *((_QWORD *)a2 + 248) = 0LL;
  a2[498] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 500), SynchronizationEvent, 0);
  v9 = a2 + 508;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 4;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 631) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 607) = a2 + 1212;
  *((_QWORD *)a2 + 606) = a2 + 1212;
  KeInitializeEvent((PRKEVENT)a2 + 75, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 76, NotificationEvent, 0);
  v11 = a2 + 398;
  *((_QWORD *)a2 + 200) = a2 + 398;
  *((_QWORD *)a2 + 199) = a2 + 398;
  *((_QWORD *)a2 + 198) = a2 + 394;
  *((_QWORD *)a2 + 197) = a2 + 394;
  a2[378] = 992;
  ExInitializeResourceLite((PERESOURCE)(a2 + 538));
  ExInitializeResourceLite((PERESOURCE)(a2 + 564));
  ExInitializeResourceLite((PERESOURCE)a2 + 62);
  ExInitializeResourceLite((PERESOURCE)(a2 + 1646));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1882));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1918));
  *((_QWORD *)a2 + 80) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 162));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 176));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 10);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1268));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1284));
  KeInitializeEvent((PRKEVENT)(a2 + 154), NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 332),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1160));
  KeInitializeEvent((PRKEVENT)(a2 + 1252), NotificationEvent, 0);
  *((_QWORD *)a2 + 999) = a2 + 1996;
  *((_QWORD *)a2 + 998) = a2 + 1996;
  *((_QWORD *)a2 + 1003) = a2 + 2004;
  *((_QWORD *)a2 + 1002) = a2 + 2004;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2008));
  *((_QWORD *)a2 + 997) = a2;
  *((_QWORD *)a2 + 996) = NtfsFspClose;
  *((_QWORD *)a2 + 994) = 0LL;
  *((_QWORD *)a2 + 180) = a2 + 358;
  *((_QWORD *)a2 + 179) = a2 + 358;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 181);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 640LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 99) = PoolWithTag;
  memset(PoolWithTag, 0, 640 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(v16 + *((_QWORD *)a2 + 99) + 4) = 640 )
  {
    v15 = i++;
    v16 = 640 * v15;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 99)) = 1;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 99) + 2) = 1;
  }
  *((_QWORD *)a2 + 984) = 0LL;
  *((_QWORD *)a2 + 987) = a2 + 1976;
  *((_QWORD *)a2 + 991) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 3945) = 15;
  FsRtlInitializeBaseMcb((PBASE_MCB)a2 + 77, PagedPool);
  *((_QWORD *)a2 + 604) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v23 = *((_QWORD *)a2 + 27);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v23, 477184LL, &v24, 4);
    a2[593] = v24;
  }
  a2[1260] = 32;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 406), PagedPool);
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 422), PagedPool);
  *((_QWORD *)a2 + 206) = 0LL;
  v17 = a2 + 402;
  v18 = *(_QWORD *)v11;
  if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v17 = v18;
  *((_QWORD *)a2 + 202) = v11;
  *(_QWORD *)(v18 + 8) = v17;
  *(_QWORD *)v11 = v17;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 217);
  *((_QWORD *)a2 + 219) = a2 + 436;
  *((_QWORD *)a2 + 218) = a2 + 436;
  *((_QWORD *)a2 + 223) = a2;
  *((_QWORD *)a2 + 222) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  *((_QWORD *)a2 + 220) = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 633) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229118LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229118LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 641) = v20;
  if ( !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229123LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229123LL);
  }
  *((_QWORD *)a2 + 649) = &dword_1C0087528;
  *((_QWORD *)a2 + 654) = a2 + 1306;
  *((_QWORD *)a2 + 653) = a2 + 1306;
  KeInitializeEvent((PRKEVENT)(a2 + 1312), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1328), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 220, NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 652);
  a2[1311] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 96);
  *((_QWORD *)a2 + 681) = a2 + 1360;
  *((_QWORD *)a2 + 680) = a2 + 1360;
  a2[1518] = 1;
  *((_QWORD *)a2 + 760) = 0LL;
  a2[1522] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 254, SynchronizationEvent, 0);
  a2[1502] = 1;
  *((_QWORD *)a2 + 752) = 0LL;
  a2[1506] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1508), SynchronizationEvent, 0);
  a2[1488] = 1;
  *((_QWORD *)a2 + 745) = 0LL;
  a2[1492] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 249, SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)a2 + 110, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1534), NotificationEvent, 1u);
  a2[1468] = 1;
  *((_QWORD *)a2 + 735) = 0LL;
  a2[1472] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1474), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1442),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfFcbTableEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateTxfFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1364),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1390),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1416),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 40);
  a2[1554] = 1;
  *((_QWORD *)a2 + 778) = 0LL;
  a2[1558] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 260, SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6272) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1570), SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  a2[1533] |= 2u;
  *((_QWORD *)a2 + 788) = v21;
  *((_QWORD *)a2 + 668) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 669) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C0087210 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5201) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1582), NotificationEvent, 0);
  a2[1744] = 1;
  *((_QWORD *)a2 + 873) = 0LL;
  a2[1748] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1750), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3517) = 75;
  result = a2 + 126;
  a2[1852] = 3;
  a2[1611] = 1;
  a2[1910] = 0;
  *((_QWORD *)a2 + 64) = a2 + 126;
  *((_QWORD *)a2 + 63) = a2 + 126;
  return result;
}
