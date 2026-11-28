/*
 * XREFs of NtfsInitializeVcb @ 0x1C0161B2C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0162520 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsInitializeHashTable @ 0x1C00AE4B0 (NtfsInitializeHashTable.c)
 *     NtfsDeviceIoControlAsync @ 0x1C024A8A4 (NtfsDeviceIoControlAsync.c)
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
  __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  PVOID MappingAddress; // rax
  PVOID v21; // rax
  __int64 v22; // rax
  _DWORD *result; // rax
  int v24; // [rsp+68h] [rbp+10h] BYREF

  memset(a2, 0, 0x2818uLL);
  *a2 = 672663297;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 30) = a4;
  *((_QWORD *)a2 + 27) = a3;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 && (a2[1] & 4) == 0 )
    _InterlockedOr(a2 + 1, 4u);
  if ( (a2[1] & 1) == 0 )
    _InterlockedOr(a2 + 1, 1u);
  a2[1296] = 0;
  *((_QWORD *)a2 + 653) = a2 + 1304;
  *((_QWORD *)a2 + 652) = a2 + 1304;
  KeInitializeEvent((PRKEVENT)(a2 + 1298), SynchronizationEvent, 0);
  a2[1308] = 0;
  *((_QWORD *)a2 + 659) = a2 + 1316;
  *((_QWORD *)a2 + 658) = a2 + 1316;
  KeInitializeEvent((PRKEVENT)(a2 + 1310), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 647) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 660);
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
  *((_QWORD *)a2 + 666) = 0x7FFFFFFFFFFFFFFFLL;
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
  ExInitializeResourceLite((PERESOURCE)(a2 + 1682));
  ExInitializeResourceLite((PERESOURCE)a2 + 66);
  ExInitializeResourceLite((PERESOURCE)(a2 + 1952));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1988));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2504));
  *((_QWORD *)a2 + 80) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 162));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 176));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 10);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1338));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1354));
  KeInitializeEvent((PRKEVENT)(a2 + 154), NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 332),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1160));
  KeInitializeEvent((PRKEVENT)(a2 + 1322), NotificationEvent, 0);
  *((_QWORD *)a2 + 1034) = a2 + 2066;
  *((_QWORD *)a2 + 1033) = a2 + 2066;
  *((_QWORD *)a2 + 1038) = a2 + 2074;
  *((_QWORD *)a2 + 1037) = a2 + 2074;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2078));
  *((_QWORD *)a2 + 1032) = a2;
  *((_QWORD *)a2 + 1031) = NtfsFspClose;
  *((_QWORD *)a2 + 1029) = 0LL;
  *((_QWORD *)a2 + 180) = a2 + 358;
  *((_QWORD *)a2 + 179) = a2 + 358;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 181);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 640LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 99) = PoolWithTag;
  memset(PoolWithTag, 0, 640 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(*((_QWORD *)a2 + 99) + v16 + 4) = 640 )
  {
    v15 = i++;
    v16 = 640 * v15;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 99)) = 1;
    *(_WORD *)(*((_QWORD *)a2 + 99) + v16 + 2) = 1;
  }
  *((_QWORD *)a2 + 1019) = 0LL;
  *((_QWORD *)a2 + 1022) = a2 + 2046;
  *((_QWORD *)a2 + 1026) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 4085) = 15;
  FsRtlInitializeBaseMcb((PBASE_MCB)a2 + 77, PagedPool);
  NtfsInitializeHashTable((_QWORD *)a2 + 611);
  *((_QWORD *)a2 + 604) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v17 = *((_QWORD *)a2 + 27);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v17, 477184LL, &v24, 4);
    a2[593] = v24;
  }
  a2[1330] = 32;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 406), PagedPool);
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 422), PagedPool);
  *((_QWORD *)a2 + 206) = 0LL;
  v18 = a2 + 402;
  v19 = *(_QWORD *)v11;
  if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v18 = v19;
  *((_QWORD *)a2 + 202) = v11;
  *(_QWORD *)(v19 + 8) = v18;
  *(_QWORD *)v11 = v18;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 217);
  *((_QWORD *)a2 + 219) = a2 + 436;
  *((_QWORD *)a2 + 218) = a2 + 436;
  *((_QWORD *)a2 + 223) = a2;
  *((_QWORD *)a2 + 222) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  *((_QWORD *)a2 + 220) = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 668) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229133LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229133LL);
  }
  v21 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 676) = v21;
  if ( !v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229138LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229138LL);
  }
  *((_QWORD *)a2 + 684) = &dword_1C0090670;
  *((_QWORD *)a2 + 689) = a2 + 1376;
  *((_QWORD *)a2 + 688) = a2 + 1376;
  KeInitializeEvent((PRKEVENT)(a2 + 1382), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 233, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1390), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 687);
  a2[1381] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 101);
  *((_QWORD *)a2 + 716) = a2 + 1430;
  *((_QWORD *)a2 + 715) = a2 + 1430;
  a2[1588] = 1;
  *((_QWORD *)a2 + 795) = 0LL;
  a2[1592] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1594), SynchronizationEvent, 0);
  a2[1572] = 1;
  *((_QWORD *)a2 + 787) = 0LL;
  a2[1576] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 263, SynchronizationEvent, 0);
  a2[1558] = 1;
  *((_QWORD *)a2 + 780) = 0LL;
  a2[1562] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1564), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)a2 + 115, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1604), NotificationEvent, 1u);
  a2[1538] = 1;
  *((_QWORD *)a2 + 770) = 0LL;
  a2[1542] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1544), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1512),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfFcbTableEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateTxfFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1434),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1460),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1486),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 40);
  a2[1624] = 1;
  *((_QWORD *)a2 + 813) = 0LL;
  a2[1628] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1630), SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6552) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1640), SynchronizationEvent, 0);
  v22 = NtfsReserveStackTxfFlush;
  a2[1603] |= 2u;
  *((_QWORD *)a2 + 823) = v22;
  *((_QWORD *)a2 + 703) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 704) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C0090350 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5481) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1652), NotificationEvent, 0);
  a2[1814] = 1;
  *((_QWORD *)a2 + 908) = 0LL;
  a2[1818] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1820), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3657) = 75;
  result = a2 + 126;
  a2[1922] = 3;
  a2[1681] = 1;
  a2[1980] = 0;
  *((_QWORD *)a2 + 64) = a2 + 126;
  *((_QWORD *)a2 + 63) = a2 + 126;
  return result;
}
