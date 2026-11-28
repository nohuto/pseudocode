/*
 * XREFs of NtfsDeleteVcb @ 0x1C013490C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDeleteDaxVcb @ 0x1C00272D0 (NtfsDeleteDaxVcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C00272F8 (NtfsFreeMftViewCounts.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C00273B0 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004F6BC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004F714 (NtfsDeleteReservedHeader.c)
 *     NtfsUninitializeHashTable @ 0x1C00AE854 (NtfsUninitializeHashTable.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsFreeRestartTable @ 0x1C0127ED8 (NtfsFreeRestartTable.c)
 *     NtfsTeardownCorruptionLru @ 0x1C01351B8 (NtfsTeardownCorruptionLru.c)
 *     LfsDeleteLogHandle @ 0x1C0135244 (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01352DC (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0135374 (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsCleanupTieringInfo @ 0x1C016A6A0 (NtfsCleanupTieringInfo.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _FILE_OBJECT *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void **v14; // rax
  char *v15; // rbx
  void **v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rbp
  __int64 v21; // rcx
  _QWORD *v22; // rbx
  LARGE_MCB *v23; // rcx
  _QWORD *v24; // r14
  _QWORD *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // rax
  void *v32; // rcx
  __int64 v33; // rcx
  wchar_t *v34; // rax
  _QWORD **v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  PVOID *v41; // rcx
  BASE_MCB *v42; // rcx
  __int64 v43; // rax
  void *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *v50; // rcx
  __int64 v51; // [rsp+20h] [rbp-48h] BYREF
  __int64 v52[8]; // [rsp+28h] [rbp-40h] BYREF
  char v53; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  LARGE_MCB *v55; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 336);
  NtfsDeletePerVolumeTelemetry();
  v6 = *a2;
  v7 = 2048LL;
  if ( (*(_DWORD *)(*a2 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*a2 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(*a2 + 8120, *a2 + 8132);
    v6 = *a2;
  }
  LOBYTE(v7) = 1;
  NtOfsPurgeSecurityCache(v6, v7);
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
    if ( *((void ***)v15 + 1) != v14 || (v16 = *(void ***)v15, *(char **)(*(_QWORD *)v15 + 8LL) != v15) )
LABEL_63:
      __fastfail(3u);
    *v14 = v16;
    v16[1] = v14;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v15 + 16));
    if ( v15 != (char *)(*a2 + 1672) && v15 != (char *)(*a2 + 1608) )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v15);
  }
  v17 = *(_QWORD *)(v13 + 232);
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 4) & 4) != 0 )
    {
      v13 = *(_QWORD *)(*a2 + 232);
      _InterlockedAnd((volatile signed __int32 *)(v13 + 4), 0xFFFFFFFB);
    }
    NtfsFullDeleteLcb(v13, 0LL, (__int64 *)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
  }
  while ( 1 )
  {
    v18 = *a2 + 640;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v18, 0LL);
    v19 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(*a2 + 1328), &RestartKey);
    v20 = (__int64)v19;
    if ( v19 )
      v20 = v19[1];
    v21 = *a2 + 640;
    v52[0] = v20;
    ExReleasePushLockEx(v21, 0LL);
    if ( !v20 )
      break;
    NtfsAcquireExclusiveFcb(a1, v20, 0LL, 1);
    v22 = (_QWORD *)(v20 + 64);
    while ( 1 )
    {
      v23 = (LARGE_MCB *)(*v22 - 152LL);
      if ( (_QWORD *)*v22 == v22 )
        v23 = 0LL;
      v55 = v23;
      if ( !v23 )
        break;
      NtfsDeleteScb(a1, &v55);
    }
    v24 = (_QWORD *)(v20 + 48);
    while ( 1 )
    {
      v25 = (_QWORD *)*v24;
      if ( (_QWORD *)*v24 == v24 )
        break;
      v26 = *(v25 - 4);
      v27 = (__int64)(v25 - 7);
      v51 = v27;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v26 + 168), 0LL, 0);
      NtfsFullDeleteLcb(v28, *(_QWORD *)(v27 + 24), &v51);
    }
    v53 = 0;
    *(_QWORD *)(v20 + 296) = &v53;
    NtfsDeleteFcb(a1, v52, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6232));
  v29 = *a2;
  if ( *(_QWORD *)(*a2 + 5720) == *a2 + 5720 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v29 + 6232));
    v31 = *a2;
    v32 = *(void **)(*a2 + 768);
    if ( v32 && v32 != Source1 )
    {
      ExFreePoolWithTag(v32, 0);
      v31 = *a2;
    }
    *(_QWORD *)(v31 + 768) = 0LL;
    v33 = *a2;
    if ( *(_QWORD *)(*a2 + 784) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 784), 0);
      *(_QWORD *)(*a2 + 784) = 0LL;
      v33 = *a2;
    }
    v34 = *(wchar_t **)(v33 + 4632);
    if ( v34 && v34 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(*(PVOID *)(v33 + 4632), 0);
      *(_QWORD *)(*a2 + 4632) = 0LL;
      v33 = *a2;
    }
    if ( *(_QWORD *)(v33 + 7784) )
    {
      ExFreePoolWithTag(*(PVOID *)(v33 + 7784), 0);
      *(_QWORD *)(*a2 + 7784) = 0LL;
      v33 = *a2;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(v33 + 1448));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 224));
    *(_QWORD *)(*a2 + 224) = 0LL;
    while ( 1 )
    {
      v35 = (_QWORD **)(*a2 + 4848);
      v36 = *v35;
      if ( *v35 == v35 )
        break;
      v37 = *v36;
      if ( *(_QWORD **)(*v36 + 8LL) != v36 )
        goto LABEL_63;
      v38 = (_QWORD *)v36[1];
      if ( (_QWORD *)*v38 != v36 )
        goto LABEL_63;
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
      ExFreePoolWithTag(v36, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 816));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1048));
    v39 = *a2;
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 && *(_QWORD *)(v39 + 240) )
    {
      ExFreePoolWithTag(*(PVOID *)(v39 + 240), 0);
      *(_QWORD *)(*a2 + 240) = 0LL;
      v39 = *a2;
    }
    NtfsUninitializeHashTable(v39 + 4888);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2152));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2256));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6728));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6864));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7808));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7952));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10016));
    v40 = *a2;
    if ( *(_QWORD *)(*a2 + 792) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 792), 0);
      *(_QWORD *)(*a2 + 792) = 0LL;
      v40 = *a2;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(v40 + 4640));
    v41 = (PVOID *)*a2;
    if ( *(_QWORD *)(*a2 + 5624) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5624), 0);
      v41 = (PVOID *)*a2;
    }
    if ( v41[704] )
    {
      ExFreePoolWithTag(v41[704], 0);
      v41 = (PVOID *)*a2;
    }
    if ( v41[668] )
    {
      MmFreeMappingAddress(v41[668], 0x6266744Eu);
      v41 = (PVOID *)*a2;
    }
    if ( v41[676] )
    {
      MmFreeMappingAddress(v41[676], 0x6266744Eu);
      v41 = (PVOID *)*a2;
    }
    if ( v41[706] )
    {
      MmFreeMappingAddress(v41[706], 0x6266744Eu);
      v41 = (PVOID *)*a2;
    }
    if ( v41[705] )
    {
      ExFreePoolWithTag(v41[705], 0);
      v41 = (PVOID *)*a2;
    }
    ObfDereferenceObject(v41[27]);
    v42 = (BASE_MCB *)*a2;
    if ( *(_QWORD *)(*a2 + 5712) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5712), 0);
      v42 = (BASE_MCB *)*a2;
    }
    FsRtlUninitializeBaseMcb(v42 + 77);
    v43 = *a2;
    v44 = *(void **)(*a2 + 4832);
    if ( v44 )
    {
      ExFreePoolWithTag(v44, 0);
      *(_QWORD *)(*a2 + 4832) = 0LL;
      v43 = *a2;
    }
    v45 = *(_QWORD *)(v43 + 6584);
    if ( v45 != NtfsReserveStackTxfFlush && v45 )
    {
      KeFreeCalloutStack();
      v43 = *a2;
    }
    *(_QWORD *)(v43 + 6584) = 0LL;
    v46 = *a2;
    v47 = *(int **)(*a2 + 5472);
    if ( v47 != &dword_1C0090670 && v47 )
    {
      NtfsDeleteReservedBuffer((__int64)(v47 + 32));
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5472));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5472), 0);
      v46 = *a2;
    }
    NtfsFreeMftViewCounts(v46);
    v48 = *a2;
    if ( *(_QWORD *)(*a2 + 8064) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 8064), 0);
      v48 = *a2;
    }
    NtfsCleanupTieringInfo(v48 + 504);
    NtfsDeleteDaxVcb(v49, *a2);
    v50 = *(void **)(*a2 + 9504);
    if ( v50 )
      ExFreePoolWithTag(v50, 0);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  if ( (*(_DWORD *)(v29 + 4) & 0x40000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(*a2 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6232));
  return 0;
}
