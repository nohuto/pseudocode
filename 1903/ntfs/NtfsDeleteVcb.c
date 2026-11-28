/*
 * XREFs of NtfsDeleteVcb @ 0x1C014F008
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002BC70 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDeleteDaxVcb @ 0x1C0029E6C (NtfsDeleteDaxVcb.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0029EA0 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004FC20 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004FC78 (NtfsDeleteReservedHeader.c)
 *     NtfsFreeRestartTable @ 0x1C00C92C0 (NtfsFreeRestartTable.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00F1020 (NtfsFullDeleteLcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C014F8B8 (NtfsFreeMftViewCounts.c)
 *     NtfsTeardownCorruptionLru @ 0x1C014F970 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C014FA0C (NtfsUninitializeHashTable.c)
 *     LfsDeleteLogHandle @ 0x1C014FA5C (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C014FAF4 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C014FB8C (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsCleanupTieringInfo @ 0x1C015B534 (NtfsCleanupTieringInfo.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _FILE_OBJECT *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  void **v13; // rax
  char *v14; // rbx
  void **v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  LARGE_MCB *v22; // rcx
  _QWORD *v23; // r14
  _QWORD *v24; // rbx
  __int64 v25; // rdx
  __int64 *v26; // rbx
  __int64 v27; // rcx
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // rcx
  wchar_t *v32; // rax
  _QWORD **v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // rdx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  PVOID *v39; // rcx
  __int64 v40; // rax
  void *v41; // rcx
  __int64 v42; // rcx
  int *v43; // rax
  __int64 v44; // rcx
  void *v45; // rcx
  __int64 *v46; // [rsp+20h] [rbp-48h] BYREF
  __int64 v47[8]; // [rsp+28h] [rbp-40h] BYREF
  char v48; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  LARGE_MCB *v50; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 336);
  NtfsDeletePerVolumeTelemetry();
  v7 = *a2;
  if ( (*(_DWORD *)(*a2 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*a2 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(*a2 + 8120, *a2 + 8132);
    v7 = *a2;
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(v7, v6);
  v8 = *a2;
  v9 = *(_FILE_OBJECT **)(*a2 + 216);
  if ( v9 && (*(_DWORD *)(*a2 + 564) & 8) == 0 )
  {
    CcUninitializeCacheMap(v9, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 564) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 216));
    v8 = *a2;
  }
  if ( *(_QWORD *)(v8 + 216) )
    return v4;
  v10 = *(_QWORD *)(v8 + 4856);
  v11 = v8;
  if ( v10 && v10 != v8 + 824 )
  {
    NtfsFreeRestartTable(*(PERESOURCE *)(v8 + 4856));
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4856), 0);
    *(_QWORD *)(*a2 + 4856) = 0LL;
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6648) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6640));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6664) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6656));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 7800) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 7792));
    v11 = *a2;
  }
  v12 = v11;
  if ( !*(_QWORD *)(v11 + 1616) && (*(_DWORD *)(v11 + 1672) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1632));
    *(_DWORD *)(*a2 + 1672) |= 2u;
    v12 = *a2;
  }
  if ( !*(_QWORD *)(v12 + 1680) && (*(_DWORD *)(v12 + 1736) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1696));
    *(_DWORD *)(*a2 + 1736) |= 2u;
  }
  while ( 1 )
  {
    v13 = (void **)(*a2 + 1600);
    v14 = (char *)*v13;
    if ( *v13 == v13 )
      break;
    if ( *((void ***)v14 + 1) != v13 || (v15 = *(void ***)v14, *(char **)(*(_QWORD *)v14 + 8LL) != v14) )
LABEL_61:
      __fastfail(3u);
    *v13 = v15;
    v15[1] = v13;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 16));
    if ( v14 != (char *)(*a2 + 1680) && v14 != (char *)(*a2 + 1616) )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v14);
  }
  v16 = *(_QWORD *)(*a2 + 240);
  if ( v16 )
  {
    *(_DWORD *)(v16 + 4) &= ~4u;
    NtfsFullDeleteLcb(a1, 0LL, (PVOID *)(*a2 + 240));
    *(_QWORD *)(*a2 + 240) = 0LL;
  }
  while ( 1 )
  {
    v17 = *a2 + 648;
    v48 = 0;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v17, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(*a2 + 1336), &RestartKey);
    v19 = (__int64)v18;
    if ( v18 )
      v19 = v18[1];
    v20 = *a2 + 648;
    v47[0] = v19;
    ExReleasePushLockEx(v20, 0LL);
    if ( !v19 )
      break;
    NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
    v21 = (_QWORD *)(v19 + 64);
    while ( 1 )
    {
      v22 = (LARGE_MCB *)(*v21 - 152LL);
      if ( (_QWORD *)*v21 == v21 )
        v22 = 0LL;
      v50 = v22;
      if ( !v22 )
        break;
      NtfsDeleteScb(a1, &v50);
    }
    v23 = (_QWORD *)(v19 + 48);
    while ( 1 )
    {
      v24 = (_QWORD *)*v23;
      if ( (_QWORD *)*v23 == v23 )
        break;
      v25 = *(v24 - 4);
      v26 = v24 - 7;
      v46 = v26;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v25 + 168), 0LL, 0);
      NtfsFullDeleteLcb(0LL, v26[3], (PVOID *)&v46);
    }
    v48 = 0;
    *(_QWORD *)(v19 + 296) = &v48;
    NtfsDeleteFcb(a1, v47, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6232));
  v27 = *a2;
  if ( *(_QWORD *)(*a2 + 5720) == *a2 + 5720 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v27 + 6232));
    v29 = *a2;
    v30 = *(void **)(*a2 + 776);
    if ( v30 && v30 != Source1 )
    {
      ExFreePoolWithTag(v30, 0);
      v29 = *a2;
    }
    *(_QWORD *)(v29 + 776) = 0LL;
    v31 = *a2;
    if ( *(_QWORD *)(*a2 + 792) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 792), 0);
      *(_QWORD *)(*a2 + 792) = 0LL;
      v31 = *a2;
    }
    v32 = *(wchar_t **)(v31 + 4640);
    if ( v32 && v32 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(*(PVOID *)(v31 + 4640), 0);
      *(_QWORD *)(*a2 + 4640) = 0LL;
      v31 = *a2;
    }
    if ( *(_QWORD *)(v31 + 7784) )
    {
      ExFreePoolWithTag(*(PVOID *)(v31 + 7784), 0);
      *(_QWORD *)(*a2 + 7784) = 0LL;
      v31 = *a2;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(v31 + 1456));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
    while ( 1 )
    {
      v33 = (_QWORD **)(*a2 + 4864);
      v34 = *v33;
      if ( *v33 == v33 )
        break;
      v35 = *v34;
      if ( *(_QWORD **)(*v34 + 8LL) != v34 )
        goto LABEL_61;
      v36 = (_QWORD *)v34[1];
      if ( (_QWORD *)*v36 != v34 )
        goto LABEL_61;
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      ExFreePoolWithTag(v34, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 824));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1056));
    v37 = *a2;
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 && *(_QWORD *)(v37 + 248) )
    {
      ExFreePoolWithTag(*(PVOID *)(v37 + 248), 0);
      *(_QWORD *)(*a2 + 248) = 0LL;
      v37 = *a2;
    }
    NtfsUninitializeHashTable(v37 + 4904);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2160));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2264));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6728));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6864));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7808));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7952));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 9608));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 9504));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10232));
    v38 = *a2;
    if ( *(_QWORD *)(*a2 + 800) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 800), 0);
      *(_QWORD *)(*a2 + 800) = 0LL;
      v38 = *a2;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(v38 + 4656));
    v39 = (PVOID *)*a2;
    if ( *(_QWORD *)(*a2 + 5632) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5632), 0);
      v39 = (PVOID *)*a2;
    }
    if ( v39[705] )
    {
      ExFreePoolWithTag(v39[705], 0);
      v39 = (PVOID *)*a2;
    }
    if ( v39[670] )
    {
      MmFreeMappingAddress(v39[670], 0x6266744Eu);
      v39 = (PVOID *)*a2;
    }
    if ( v39[678] )
    {
      MmFreeMappingAddress(v39[678], 0x6266744Eu);
      v39 = (PVOID *)*a2;
    }
    if ( v39[707] )
    {
      MmFreeMappingAddress(v39[707], 0x6266744Eu);
      v39 = (PVOID *)*a2;
    }
    if ( v39[706] )
    {
      ExFreePoolWithTag(v39[706], 0);
      v39 = (PVOID *)*a2;
    }
    ObfDereferenceObject(v39[28]);
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1856));
    v40 = *a2;
    v41 = *(void **)(*a2 + 4848);
    if ( v41 )
    {
      ExFreePoolWithTag(v41, 0);
      *(_QWORD *)(*a2 + 4848) = 0LL;
      v40 = *a2;
    }
    v42 = *(_QWORD *)(v40 + 6584);
    if ( v42 != NtfsReserveStackTxfFlush && v42 )
    {
      KeFreeCalloutStack();
      v40 = *a2;
    }
    *(_QWORD *)(v40 + 6584) = 0LL;
    v43 = *(int **)(*a2 + 5488);
    if ( v43 != &dword_1C008F568 && v43 )
    {
      NtfsDeleteReservedBuffer((__int64)(v43 + 32));
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5488));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5488), 0);
    }
    NtfsFreeMftViewCounts();
    v44 = *a2;
    if ( *(_QWORD *)(*a2 + 8064) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 8064), 0);
      v44 = *a2;
    }
    NtfsCleanupTieringInfo(v44 + 512);
    NtfsDeleteDaxVcb(a1, *a2);
    v45 = *(void **)(*a2 + 9720);
    if ( v45 )
      ExFreePoolWithTag(v45, 0);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  if ( (*(_DWORD *)(v27 + 4) & 0x40000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(*a2 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6232));
  return 0;
}
