/*
 * XREFs of NtfsInitializeVcb @ 0x1C015E27C
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015CC90 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsInitHashSegment @ 0x1C013C534 (NtfsInitHashSegment.c)
 *     NtfsDeviceIoControlAsync @ 0x1C025630C (NtfsDeviceIoControlAsync.c)
 */

_DWORD *__fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
{
  _DWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdi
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
  int v24; // [rsp+58h] [rbp+10h] BYREF

  memset(a2, 0, 0x28F0uLL);
  *a2 = 686819073;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 28) = a3;
  *((_QWORD *)a2 + 31) = a4;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 && (a2[1] & 4) == 0 )
    _InterlockedOr(a2 + 1, 4u);
  if ( (a2[1] & 1) == 0 )
    _InterlockedOr(a2 + 1, 1u);
  a2[1300] = 0;
  *((_QWORD *)a2 + 655) = a2 + 1308;
  *((_QWORD *)a2 + 654) = a2 + 1308;
  KeInitializeEvent((PRKEVENT)a2 + 217, SynchronizationEvent, 0);
  a2[1312] = 0;
  *((_QWORD *)a2 + 661) = a2 + 1320;
  *((_QWORD *)a2 + 660) = a2 + 1320;
  KeInitializeEvent((PRKEVENT)a2 + 219, SynchronizationEvent, 0);
  *((_QWORD *)a2 + 649) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 662);
  *((_QWORD *)a2 + 245) = a2 + 488;
  v8 = a2 + 518;
  *((_QWORD *)a2 + 244) = a2 + 488;
  *((_QWORD *)a2 + 247) = a2 + 492;
  *((_QWORD *)a2 + 246) = a2 + 492;
  *((_QWORD *)a2 + 260) = a2 + 518;
  *((_QWORD *)a2 + 259) = a2 + 518;
  *((_QWORD *)a2 + 262) = a2 + 522;
  *((_QWORD *)a2 + 261) = a2 + 522;
  *((_QWORD *)a2 + 264) = a2 + 526;
  *((_QWORD *)a2 + 263) = a2 + 526;
  *((_QWORD *)a2 + 266) = a2 + 530;
  *((_QWORD *)a2 + 265) = a2 + 530;
  a2[496] = 1;
  *((_QWORD *)a2 + 249) = 0LL;
  a2[500] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 502), SynchronizationEvent, 0);
  v9 = a2 + 510;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 4;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 668) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 609) = a2 + 1216;
  *((_QWORD *)a2 + 608) = a2 + 1216;
  KeInitializeEvent((PRKEVENT)(a2 + 452), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 458), NotificationEvent, 0);
  v11 = a2 + 400;
  *((_QWORD *)a2 + 201) = a2 + 400;
  *((_QWORD *)a2 + 200) = a2 + 400;
  *((_QWORD *)a2 + 199) = a2 + 396;
  *((_QWORD *)a2 + 198) = a2 + 396;
  a2[380] = 992;
  ExInitializeResourceLite((PERESOURCE)(a2 + 540));
  ExInitializeResourceLite((PERESOURCE)(a2 + 566));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1682));
  ExInitializeResourceLite((PERESOURCE)a2 + 66);
  ExInitializeResourceLite((PERESOURCE)(a2 + 1952));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1988));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2402));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2376));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2558));
  *((_QWORD *)a2 + 81) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 164));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 178));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 142));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1342));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 97);
  KeInitializeEvent((PRKEVENT)a2 + 26, NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 334),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1164));
  KeInitializeEvent((PRKEVENT)a2 + 221, NotificationEvent, 0);
  *((_QWORD *)a2 + 1034) = a2 + 2066;
  *((_QWORD *)a2 + 1033) = a2 + 2066;
  *((_QWORD *)a2 + 1039) = a2 + 2076;
  *((_QWORD *)a2 + 1038) = a2 + 2076;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2080));
  *((_QWORD *)a2 + 1032) = a2;
  *((_QWORD *)a2 + 1031) = NtfsFspClose;
  *((_QWORD *)a2 + 1029) = 0LL;
  *((_QWORD *)a2 + 181) = a2 + 360;
  *((_QWORD *)a2 + 180) = a2 + 360;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 182);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 640LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 100) = PoolWithTag;
  memset(PoolWithTag, 0, 640 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(v16 + *((_QWORD *)a2 + 100) + 4) = 640 )
  {
    v15 = i++;
    v16 = 640 * v15;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 100)) = 1;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 100) + 2) = 1;
  }
  *((_QWORD *)a2 + 1019) = 0LL;
  *((_QWORD *)a2 + 1022) = a2 + 2046;
  *((_QWORD *)a2 + 1026) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 4085) = 15;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 464), PagedPool);
  memset(a2 + 1226, 0, 0x118uLL);
  NtfsInitHashSegment((__int64)(a2 + 1226), 0);
  a2[1226] = 1024;
  *((_QWORD *)a2 + 615) = 0LL;
  *((_QWORD *)a2 + 606) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v17 = *((_QWORD *)a2 + 28);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v17, 477184LL, &v24, 4);
    a2[595] = v24;
  }
  a2[1334] = 32;
  FsRtlInitializeBaseMcb((PBASE_MCB)a2 + 68, PagedPool);
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 424), PagedPool);
  *((_QWORD *)a2 + 207) = 0LL;
  v18 = a2 + 404;
  v19 = *(_QWORD *)v11;
  if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v18 = v19;
  *((_QWORD *)a2 + 203) = v11;
  *(_QWORD *)(v19 + 8) = v18;
  *(_QWORD *)v11 = v18;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 218);
  *((_QWORD *)a2 + 220) = a2 + 438;
  *((_QWORD *)a2 + 219) = a2 + 438;
  *((_QWORD *)a2 + 224) = a2;
  *((_QWORD *)a2 + 223) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  *((_QWORD *)a2 + 221) = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 670) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2228987LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2228987LL);
  }
  v21 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 678) = v21;
  if ( !v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2228992LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2228992LL);
  }
  *((_QWORD *)a2 + 686) = &dword_1C008F568;
  *((_QWORD *)a2 + 691) = a2 + 1380;
  *((_QWORD *)a2 + 690) = a2 + 1380;
  KeInitializeEvent((PRKEVENT)a2 + 231, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1402), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1394), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 689);
  a2[1385] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1416));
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
  *((_QWORD *)a2 + 704) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 705) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C008F250 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5497) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1652), NotificationEvent, 0);
  a2[1814] = 1;
  *((_QWORD *)a2 + 908) = 0LL;
  a2[1818] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1820), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3657) = 75;
  result = a2 + 128;
  a2[1922] = 3;
  a2[1681] = 1;
  a2[1980] = 0;
  *((_QWORD *)a2 + 65) = a2 + 128;
  *((_QWORD *)a2 + 64) = a2 + 128;
  return result;
}
