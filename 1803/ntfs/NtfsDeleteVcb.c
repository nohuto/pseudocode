/*
 * XREFs of NtfsDeleteVcb @ 0x1C012569C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDeleteDaxVcb @ 0x1C00243A0 (NtfsDeleteDaxVcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C00243C8 (NtfsFreeMftViewCounts.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C002447C (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004B6CC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004B718 (NtfsDeleteReservedHeader.c)
 *     NtfsFreeRestartTable @ 0x1C00CA338 (NtfsFreeRestartTable.c)
 *     NtfsFullDeleteLcb @ 0x1C00FA610 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsTeardownCorruptionLru @ 0x1C0125CF8 (NtfsTeardownCorruptionLru.c)
 *     LfsDeleteLogHandle @ 0x1C0125D70 (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0125DF0 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0125E7C (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsCleanupTieringInfo @ 0x1C013D87C (NtfsCleanupTieringInfo.c)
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
  __int64 v13; // rcx
  void **v14; // rax
  char *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rcx
  __int64 v24; // rcx
  wchar_t *v25; // rax
  _QWORD **v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  PVOID *v30; // rcx
  BASE_MCB *v31; // rcx
  __int64 v32; // rax
  void *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  void **v40; // rcx
  _QWORD *v41; // rbx
  LARGE_MCB *v42; // rcx
  _QWORD *v43; // r14
  _QWORD *v44; // rbx
  __int64 v45; // rdx
  __int64 *v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // rdx
  _QWORD *v49; // rax
  __int64 *v50; // [rsp+20h] [rbp-48h] BYREF
  __int64 v51[8]; // [rsp+28h] [rbp-40h] BYREF
  char v52; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  LARGE_MCB *v54; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 336);
  NtfsDeletePerVolumeTelemetry();
  v7 = *a2;
  if ( (*(_DWORD *)(*a2 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v7 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(*a2 + 7840, *a2 + 7852);
    v7 = *a2;
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(v7, v6);
  v8 = *a2;
  v9 = *(_FILE_OBJECT **)(*a2 + 208);
  if ( v9 && (*(_DWORD *)(*a2 + 556) & 8) == 0 )
  {
    CcUninitializeCacheMap(v9, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 556) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 208));
    v8 = *a2;
  }
  if ( *(_QWORD *)(v8 + 208) )
    return v4;
  v10 = *(_QWORD *)(v8 + 4840);
  v11 = v8;
  if ( v10 && v10 != v8 + 816 )
  {
    NtfsFreeRestartTable(*(PERESOURCE *)(v8 + 4840));
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4840), 0);
    *(_QWORD *)(*a2 + 4840) = 0LL;
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6368) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6360));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6384) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6376));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 7520) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 7512));
    v11 = *a2;
  }
  v12 = v11;
  if ( !*(_QWORD *)(v11 + 1608) && (*(_DWORD *)(v11 + 1664) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1624));
    *(_DWORD *)(*a2 + 1664) |= 2u;
    v12 = *a2;
  }
  if ( !*(_QWORD *)(v12 + 1672) && (*(_DWORD *)(v12 + 1728) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1688));
    *(_DWORD *)(*a2 + 1728) |= 2u;
  }
  while ( 1 )
  {
    v13 = *a2;
    v14 = (void **)(*a2 + 1592);
    v15 = (char *)*v14;
    if ( *v14 == v14 )
      break;
    if ( *((void ***)v15 + 1) != v14 || (v40 = *(void ***)v15, *(char **)(*(_QWORD *)v15 + 8LL) != v15) )
      __fastfail(3u);
    *v14 = v40;
    v40[1] = v14;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v15 + 16));
    if ( v15 != (char *)(*a2 + 1672) && v15 != (char *)(*a2 + 1608) )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v15);
  }
  v16 = *(_QWORD *)(v13 + 232);
  if ( v16 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v16 + 4), 0xFFFFFFFB);
    NtfsFullDeleteLcb(v13, 0LL, (PVOID *)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
  }
  while ( 1 )
  {
    v17 = *a2 + 640;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v17, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(*a2 + 1328), &RestartKey);
    v19 = (__int64)v18;
    if ( v18 )
      v19 = v18[1];
    v20 = *a2 + 640;
    v51[0] = v19;
    ExReleasePushLockEx(v20, 0LL);
    if ( !v19 )
      break;
    NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
    v41 = (_QWORD *)(v19 + 56);
    while ( 1 )
    {
      v42 = (LARGE_MCB *)(*v41 - 152LL);
      if ( (_QWORD *)*v41 == v41 )
        v42 = 0LL;
      v54 = v42;
      if ( !v42 )
        break;
      NtfsDeleteScb(a1, &v54);
    }
    v43 = (_QWORD *)(v19 + 40);
    while ( 1 )
    {
      v44 = (_QWORD *)*v43;
      if ( (_QWORD *)*v43 == v43 )
        break;
      v45 = *(v44 - 4);
      v46 = v44 - 7;
      v50 = v46;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v45 + 168), 0LL, 0);
      NtfsFullDeleteLcb(v47, v46[3], (PVOID *)&v50);
    }
    v52 = 0;
    *(_QWORD *)(v19 + 280) = &v52;
    NtfsDeleteFcb(a1, v51, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 5952));
  v21 = *a2;
  if ( *(_QWORD *)(*a2 + 5440) == *a2 + 5440 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v21 + 5952));
    v22 = *a2;
    v23 = *(void **)(*a2 + 768);
    if ( v23 && v23 != Source1 )
    {
      ExFreePoolWithTag(v23, 0);
      v22 = *a2;
    }
    *(_QWORD *)(v22 + 768) = 0LL;
    v24 = *a2;
    if ( *(_QWORD *)(*a2 + 784) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 784), 0);
      *(_QWORD *)(*a2 + 784) = 0LL;
      v24 = *a2;
    }
    v25 = *(wchar_t **)(v24 + 4632);
    if ( v25 && v25 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(*(PVOID *)(v24 + 4632), 0);
      *(_QWORD *)(*a2 + 4632) = 0LL;
      v24 = *a2;
    }
    if ( *(_QWORD *)(v24 + 7504) )
    {
      ExFreePoolWithTag(*(PVOID *)(v24 + 7504), 0);
      *(_QWORD *)(*a2 + 7504) = 0LL;
      v24 = *a2;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(v24 + 1448));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 224));
    *(_QWORD *)(*a2 + 224) = 0LL;
    while ( 1 )
    {
      v26 = (_QWORD **)(*a2 + 4848);
      v27 = *v26;
      if ( *v26 == v26 )
        break;
      v48 = *v27;
      if ( *(_QWORD **)(*v27 + 8LL) != v27 || (v49 = (_QWORD *)v27[1], (_QWORD *)*v49 != v27) )
        __fastfail(3u);
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
      ExFreePoolWithTag(v27, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 816));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1048));
    v28 = *a2;
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 && *(_QWORD *)(v28 + 240) )
    {
      ExFreePoolWithTag(*(PVOID *)(v28 + 240), 0);
      *(_QWORD *)(*a2 + 240) = 0LL;
    }
    NtfsTeardownCorruptionLru();
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2152));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2256));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6448));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6584));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7528));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7672));
    v29 = *a2;
    if ( *(_QWORD *)(*a2 + 792) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 792), 0);
      *(_QWORD *)(*a2 + 792) = 0LL;
      v29 = *a2;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(v29 + 4640));
    v30 = (PVOID *)*a2;
    if ( *(_QWORD *)(*a2 + 5344) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5344), 0);
      v30 = (PVOID *)*a2;
    }
    if ( v30[669] )
    {
      ExFreePoolWithTag(v30[669], 0);
      v30 = (PVOID *)*a2;
    }
    if ( v30[633] )
    {
      MmFreeMappingAddress(v30[633], 0x6266744Eu);
      v30 = (PVOID *)*a2;
    }
    if ( v30[641] )
    {
      MmFreeMappingAddress(v30[641], 0x6266744Eu);
      v30 = (PVOID *)*a2;
    }
    if ( v30[671] )
    {
      MmFreeMappingAddress(v30[671], 0x6266744Eu);
      v30 = (PVOID *)*a2;
    }
    if ( v30[670] )
    {
      ExFreePoolWithTag(v30[670], 0);
      v30 = (PVOID *)*a2;
    }
    ObfDereferenceObject(v30[27]);
    v31 = (BASE_MCB *)*a2;
    if ( *(_QWORD *)(*a2 + 5432) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5432), 0);
      v31 = (BASE_MCB *)*a2;
    }
    FsRtlUninitializeBaseMcb(v31 + 77);
    v32 = *a2;
    v33 = *(void **)(*a2 + 4832);
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
      *(_QWORD *)(*a2 + 4832) = 0LL;
      v32 = *a2;
    }
    v34 = *(_QWORD *)(v32 + 6304);
    if ( v34 != NtfsReserveStackTxfFlush && v34 )
    {
      KeFreeCalloutStack();
      v32 = *a2;
    }
    *(_QWORD *)(v32 + 6304) = 0LL;
    v35 = *a2;
    v36 = *(int **)(*a2 + 5192);
    if ( v36 != &dword_1C0087528 && v36 )
    {
      NtfsDeleteReservedBuffer((__int64)(v36 + 32));
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5192));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5192), 0);
      v35 = *a2;
    }
    NtfsFreeMftViewCounts(v35);
    v37 = *a2;
    if ( *(_QWORD *)(*a2 + 7784) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 7784), 0);
      v37 = *a2;
    }
    NtfsCleanupTieringInfo(v37 + 504);
    NtfsDeleteDaxVcb(v38, *a2);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  _InterlockedOr((volatile signed __int32 *)(v21 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 5952));
  return 0;
}
