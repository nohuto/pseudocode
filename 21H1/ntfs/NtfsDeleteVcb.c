/*
 * XREFs of NtfsDeleteVcb @ 0x1C0167060
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F8CC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsDeleteDaxVcb @ 0x1C002AE20 (NtfsDeleteDaxVcb.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C002AE54 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C0053D3C (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C0053D94 (NtfsDeleteReservedHeader.c)
 *     NtfsFullDeleteLcb @ 0x1C01202C0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFcb @ 0x1C0120570 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsFreeRestartTable @ 0x1C0159E00 (NtfsFreeRestartTable.c)
 *     NtfsFreeMftViewCounts @ 0x1C0167970 (NtfsFreeMftViewCounts.c)
 *     NtfsTeardownCorruptionLru @ 0x1C0167A28 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C0167AC8 (NtfsUninitializeHashTable.c)
 *     LfsDeleteLogHandle @ 0x1C0167B18 (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0167BB4 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0167C4C (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsCleanupTieringInfo @ 0x1C018F6BC (NtfsCleanupTieringInfo.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r13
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
  __int64 v19; // r14
  __int64 v20; // rcx
  _QWORD *v21; // r15
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 *v24; // rbx
  __int64 v25; // rcx
  __int64 v27; // rax
  void *v28; // rcx
  __int64 v29; // rcx
  wchar_t *v30; // rax
  _QWORD **v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  PVOID *v37; // rcx
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // rcx
  int *v41; // rax
  __int64 v42; // rcx
  void *v43; // rcx
  __int64 *v44; // [rsp+20h] [rbp-10h] BYREF
  __int64 v45; // [rsp+28h] [rbp-8h] BYREF
  char v46; // [rsp+78h] [rbp+48h] BYREF
  LARGE_MCB *NextChildScb; // [rsp+80h] [rbp+50h] BYREF
  PVOID RestartKey; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 336);
  NtfsDeletePerVolumeTelemetry();
  v7 = *a2;
  if ( (*(_DWORD *)(*a2 + 24) & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*a2 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(*a2 + 8240, *a2 + 8252);
    v7 = *a2;
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(v7, v6);
  v8 = *a2;
  v9 = *(_FILE_OBJECT **)(*a2 + 216);
  if ( v9 && (*(_DWORD *)(*a2 + 572) & 8) == 0 )
  {
    CcUninitializeCacheMap(v9, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 216));
    v8 = *a2;
  }
  if ( *(_QWORD *)(v8 + 216) )
    return v4;
  v10 = *(_QWORD *)(v8 + 4928);
  v11 = v8;
  if ( v10 && v10 != v8 + 832 )
  {
    NtfsFreeRestartTable(*(PERESOURCE *)(v8 + 4928));
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4928), 0);
    *(_QWORD *)(*a2 + 4928) = 0LL;
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6720) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6712));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6736) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6728));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6752) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6744));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6768) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6760));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 6784) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 6776));
    v11 = *a2;
  }
  if ( *(_QWORD *)(v11 + 7920) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 7912));
    v11 = *a2;
  }
  v12 = v11;
  if ( !*(_QWORD *)(v11 + 1624) && (*(_DWORD *)(v11 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1640));
    *(_DWORD *)(*a2 + 1680) |= 2u;
    v12 = *a2;
  }
  if ( !*(_QWORD *)(v12 + 1688) && (*(_DWORD *)(v12 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1704));
    *(_DWORD *)(*a2 + 1744) |= 2u;
  }
  while ( 1 )
  {
    v13 = (void **)(*a2 + 1608);
    v14 = (char *)*v13;
    if ( *v13 == v13 )
      break;
    if ( *((void ***)v14 + 1) != v13 || (v15 = *(void ***)v14, *(char **)(*(_QWORD *)v14 + 8LL) != v14) )
LABEL_67:
      __fastfail(3u);
    *v13 = v15;
    v15[1] = v13;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 16));
    if ( v14 != (char *)(*a2 + 1688) && v14 != (char *)(*a2 + 1624) )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v14);
  }
  v16 = *(_QWORD *)(*a2 + 240);
  if ( v16 )
  {
    if ( (*(_DWORD *)(v16 + 4) & 4) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 240) + 4LL), 0xFFFFFFFB);
    NtfsFullDeleteLcb(a1, 0LL, (PVOID *)(*a2 + 240));
    *(_QWORD *)(*a2 + 240) = 0LL;
  }
  while ( 1 )
  {
    v17 = *a2 + 656;
    v46 = 0;
    RestartKey = 0LL;
    ExAcquirePushLockSharedEx(v17, 0LL);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(*a2 + 1344), &RestartKey);
    v19 = (__int64)v18;
    if ( v18 )
      v19 = v18[1];
    v20 = *a2 + 656;
    v45 = v19;
    ExReleasePushLockEx(v20, 0LL);
    if ( !v19 )
      break;
    NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
    while ( 1 )
    {
      NextChildScb = (LARGE_MCB *)NtfsGetNextChildScb(v19, 0LL, 1);
      if ( !NextChildScb )
        break;
      NtfsDeleteScb(a1, &NextChildScb);
    }
    v21 = (_QWORD *)(v19 + 48);
    while ( 1 )
    {
      v22 = (_QWORD *)*v21;
      if ( (_QWORD *)*v21 == v21 )
        break;
      v23 = *(v22 - 4);
      v24 = v22 - 7;
      v44 = v24;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v23 + 168), 0LL, 1);
      NtfsFullDeleteLcb(0LL, v24[3], (PVOID *)&v44);
    }
    v46 = 0;
    *(_QWORD *)(v19 + 296) = &v46;
    NtfsDeleteFcb(a1, &v45, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6304));
  v25 = *a2;
  if ( *(_QWORD *)(*a2 + 5792) == *a2 + 5792 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v25 + 6304));
    v27 = *a2;
    v28 = *(void **)(*a2 + 784);
    if ( v28 && v28 != Source1 )
    {
      ExFreePoolWithTag(v28, 0);
      v27 = *a2;
    }
    *(_QWORD *)(v27 + 784) = 0LL;
    v29 = *a2;
    if ( *(_QWORD *)(*a2 + 800) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 800), 0);
      *(_QWORD *)(*a2 + 800) = 0LL;
      v29 = *a2;
    }
    v30 = *(wchar_t **)(v29 + 4712);
    if ( v30 && v30 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(*(PVOID *)(v29 + 4712), 0);
      *(_QWORD *)(*a2 + 4712) = 0LL;
      v29 = *a2;
    }
    if ( *(_QWORD *)(v29 + 7904) )
    {
      ExFreePoolWithTag(*(PVOID *)(v29 + 7904), 0);
      *(_QWORD *)(*a2 + 7904) = 0LL;
      v29 = *a2;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(v29 + 1464));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
    while ( 1 )
    {
      v31 = (_QWORD **)(*a2 + 4936);
      v32 = *v31;
      if ( *v31 == v31 )
        break;
      v33 = *v32;
      if ( *(_QWORD **)(*v32 + 8LL) != v32 )
        goto LABEL_67;
      v34 = (_QWORD *)v32[1];
      if ( (_QWORD *)*v34 != v32 )
        goto LABEL_67;
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
      ExFreePoolWithTag(v32, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 832));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1064));
    v35 = *a2;
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 && *(_QWORD *)(v35 + 248) )
    {
      ExFreePoolWithTag(*(PVOID *)(v35 + 248), 0);
      *(_QWORD *)(*a2 + 248) = 0LL;
      v35 = *a2;
    }
    NtfsUninitializeHashTable(v35 + 4976);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2168));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2336));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6848));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6984));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7928));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 8072));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 9832));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 9728));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10456));
    v36 = *a2;
    if ( *(_QWORD *)(*a2 + 808) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 808), 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
      v36 = *a2;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(v36 + 4728));
    v37 = (PVOID *)*a2;
    if ( *(_QWORD *)(*a2 + 5704) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5704), 0);
      v37 = (PVOID *)*a2;
    }
    if ( v37[714] )
    {
      ExFreePoolWithTag(v37[714], 0);
      v37 = (PVOID *)*a2;
    }
    if ( v37[679] )
    {
      MmFreeMappingAddress(v37[679], 0x6266744Eu);
      v37 = (PVOID *)*a2;
    }
    if ( v37[687] )
    {
      MmFreeMappingAddress(v37[687], 0x6266744Eu);
      v37 = (PVOID *)*a2;
    }
    if ( v37[716] )
    {
      MmFreeMappingAddress(v37[716], 0x6266744Eu);
      v37 = (PVOID *)*a2;
    }
    if ( v37[715] )
    {
      ExFreePoolWithTag(v37[715], 0);
      v37 = (PVOID *)*a2;
    }
    ObfDereferenceObject(v37[28]);
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1864));
    v38 = *a2;
    v39 = *(void **)(*a2 + 4920);
    if ( v39 )
    {
      ExFreePoolWithTag(v39, 0);
      *(_QWORD *)(*a2 + 4920) = 0LL;
      v38 = *a2;
    }
    v40 = *(_QWORD *)(v38 + 6656);
    if ( v40 != NtfsReserveStackTxfFlush && v40 )
    {
      KeFreeCalloutStack();
      v38 = *a2;
    }
    *(_QWORD *)(v38 + 6656) = 0LL;
    v41 = *(int **)(*a2 + 5560);
    if ( v41 != &dword_1C0096668 && v41 )
    {
      NtfsDeleteReservedBuffer((__int64)(v41 + 32));
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5560));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5560), 0);
    }
    NtfsFreeMftViewCounts();
    v42 = *a2;
    if ( *(_QWORD *)(*a2 + 8184) )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 8184), 0);
      v42 = *a2;
    }
    NtfsCleanupTieringInfo(v42 + 512);
    NtfsDeleteDaxVcb(a1, *a2);
    v43 = *(void **)(*a2 + 9944);
    if ( v43 )
      ExFreePoolWithTag(v43, 0);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  if ( (*(_DWORD *)(v25 + 4) & 0x40000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(*a2 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6304));
  return 0;
}
