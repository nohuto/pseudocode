/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C00CBC00
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00CB014 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C00D1170 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C020DF38 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0257B0C (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsAddRecords @ 0x1C00CCB0C (NtOfsAddRecords.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  int v14; // r14d
  void *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  int FilterMatch; // [rsp+30h] [rbp-1B8h]
  int TargetContext; // [rsp+40h] [rbp-1A8h]
  char v27; // [rsp+50h] [rbp-198h]
  char v28; // [rsp+51h] [rbp-197h]
  char v29; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+60h] [rbp-188h] BYREF
  __int64 v31; // [rsp+70h] [rbp-178h]
  __int128 v32; // [rsp+78h] [rbp-170h]
  _OWORD v33[2]; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v34[96]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v35[8]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v36[10]; // [rsp+150h] [rbp-98h] BYREF

  v31 = a1;
  memset(v35, 0, 0x38uLL);
  memset(v36, 0, 0x48uLL);
  v32 = 0uLL;
  memset(v33, 0, sizeof(v33));
  memset(v34, 0, 0x58uLL);
  v29 = 0;
  v9 = 0;
  v28 = 0;
  v27 = 0;
  v35[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v35[1] = a4[1];
  *(_OWORD *)&v35[3] = a4[2];
  *(_OWORD *)&v35[5] = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v28 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v27 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v28 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v27 = 1;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 64);
  if ( v10 != a2 + 64 && (*(_DWORD *)(v10 + 344) & 0x10000) != 0 )
  {
    v13 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3473967LL;
    goto LABEL_23;
  }
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v17 = *(_QWORD *)(a2 + 320);
    v18 = *(_QWORD *)(v17 + 24) == 0LL;
    v19 = *(struct _ERESOURCE **)(v17 + 136);
    if ( !v18 )
    {
      ExReleaseResourceLite(v19);
      v13 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v16 = 3473985LL;
      goto LABEL_23;
    }
    ExReleaseResourceLite(v19);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  v29 = 1;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    v13 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3474017LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    goto LABEL_12;
  }
  *((_QWORD *)&v32 + 1) = a4;
  LODWORD(v32) = 16;
  v33[0] = v32;
  LODWORD(v33[1]) = 56;
  *((_QWORD *)&v33[1] + 1) = v35;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v34);
  memset(v34, 0, 0x58uLL);
  LOBYTE(TargetContext) = *(_BYTE *)(a1 + 24) != 0;
  LOWORD(FilterMatch) = 0;
  NtfsCreateAttributeWithValue(a1, a2, 64LL, 0LL, a4, 16, FilterMatch, 0LL, TargetContext, v34);
  if ( *(_DWORD *)(a3 + 2376) )
  {
    v36[0] = 0LL;
    *(_OWORD *)&v36[1] = *a4;
    *(_OWORD *)&v36[3] = a4[1];
    *(_OWORD *)&v36[5] = a4[2];
    *(_OWORD *)&v36[7] = a4[3];
    v15 = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v36;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1456),
      (PLIST_ENTRY)(a3 + 1440),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      v15,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8544));
  v13 = 0;
LABEL_12:
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL);
  if ( v14 >= 0 )
    v14 = v13;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 3474116LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 3474116LL);
  }
  if ( v28 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v21 = 0LL;
      v22 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      while ( *v22 && *v22 != a2 )
      {
        v21 = (unsigned int)(v21 + 1);
        ++v22;
        if ( (unsigned int)v21 >= 2 )
          goto LABEL_31;
      }
      *(_QWORD *)(a1 + 8 * v21 + 40) = a2;
    }
    else
    {
      v23 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v23 = *(_QWORD *)(a2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
      v24 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      do
      {
        if ( *v24 == a2 )
          *v24 = 0LL;
        ++v24;
        --v10;
      }
      while ( v10 );
    }
  }
LABEL_31:
  if ( v27 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v29 )
    NtfsCleanupAttributeContext(v10, v34);
  return (unsigned int)v14;
}
