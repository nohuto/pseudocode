/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C013230C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C014274C (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C015D350 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C0235D40 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0283740 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsAddRecords @ 0x1C01329B0 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  char v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  int v14; // esi
  void *TargetContext; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  struct _ERESOURCE *v18; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  char v24; // [rsp+50h] [rbp-198h]
  char v25; // [rsp+51h] [rbp-197h]
  char v26; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v28; // [rsp+78h] [rbp-170h]
  __int128 v29; // [rsp+88h] [rbp-160h]
  __int128 v30; // [rsp+98h] [rbp-150h]
  PVOID v31[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v32[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v33[10]; // [rsp+150h] [rbp-98h] BYREF

  memset(v33, 0, 0x48uLL);
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset(v31, 0, 0x58uLL);
  v26 = 0;
  v9 = 0;
  v25 = 0;
  v24 = 0;
  memset(v32, 0, 56);
  *(_QWORD *)&v32[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v32 + 8) = a4[1];
  *(_OWORD *)((char *)&v32[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v32[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v25 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v24 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v25 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v24 = 1;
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
    goto LABEL_27;
  }
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v17 = *(_QWORD *)(a2 + 320);
    v18 = *(struct _ERESOURCE **)(v17 + 136);
    if ( *(_QWORD *)(v17 + 24) )
    {
      ExReleaseResourceLite(v18);
      v13 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v16 = 3473985LL;
      goto LABEL_27;
    }
    ExReleaseResourceLite(v18);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  v26 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    v13 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3474017LL;
LABEL_27:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    goto LABEL_12;
  }
  *((_QWORD *)&v28 + 1) = a4;
  LODWORD(v28) = 16;
  v29 = v28;
  LODWORD(v30) = 56;
  *((_QWORD *)&v30 + 1) = v32;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v31);
  memset(v31, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0x40u, 0LL, a4, 0x10u, 0, 0LL, *(_BYTE *)(a1 + 24) != 0, v31);
  if ( *(_DWORD *)(a3 + 2448) )
  {
    v33[0] = 0LL;
    *(_OWORD *)&v33[1] = *a4;
    *(_OWORD *)&v33[3] = a4[1];
    *(_OWORD *)&v33[5] = a4[2];
    *(_OWORD *)&v33[7] = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v33;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8672));
  v13 = 0;
LABEL_12:
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL);
  if ( v14 >= 0 )
    v14 = v13;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 3474116LL);
    }
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 3474116LL);
  }
  if ( v25 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      while ( *v21 && *v21 != a2 )
      {
        v20 = (unsigned int)(v20 + 1);
        ++v21;
        if ( (unsigned int)v20 >= 2 )
          goto LABEL_35;
      }
      *(_QWORD *)(a1 + 8 * v20 + 40) = a2;
    }
    else
    {
      v22 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v22 = *(_QWORD *)(a2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
      v23 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      do
      {
        if ( *v23 == a2 )
          *v23 = 0LL;
        ++v23;
        --v10;
      }
      while ( v10 );
    }
  }
LABEL_35:
  if ( v24 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v26 )
    NtfsCleanupAttributeContext(v10, v31);
  return (unsigned int)v14;
}
