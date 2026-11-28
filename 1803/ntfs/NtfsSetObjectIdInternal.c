/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C011C64C
 * Callers:
 *     NtfsSetTunneledData @ 0x1C00A5D1C (NtfsSetTunneledData.c)
 *     NtfsCreateOrGetObjectId @ 0x1C011AF94 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectId @ 0x1C01D9CF8 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0222C74 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, char a5)
{
  char v9; // si
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  int v14; // r14d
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
  int v30; // [rsp+98h] [rbp-150h]
  _QWORD *v31; // [rsp+A0h] [rbp-148h]
  unsigned int *v32[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v33[8]; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+150h] [rbp-98h] BYREF
  __int128 v35; // [rsp+158h] [rbp-90h]
  __int128 v36; // [rsp+168h] [rbp-80h]
  __int128 v37; // [rsp+178h] [rbp-70h]
  __int128 v38; // [rsp+188h] [rbp-60h]

  v26 = 0;
  v9 = 0;
  v25 = 0;
  v24 = 0;
  memset(v33, 0, 0x38uLL);
  v33[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v33[1] = a4[1];
  *(_OWORD *)&v33[3] = a4[2];
  *(_OWORD *)&v33[5] = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 104) )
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
      if ( *(_QWORD *)(a2 + 104) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v25 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v24 = 1;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 56);
  if ( v10 != a2 + 56 && (*(_DWORD *)(v10 + 344) & 0x10000) != 0 )
  {
    v13 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3473965LL;
    goto LABEL_23;
  }
  v11 = *(_QWORD *)(a2 + 304);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 128), 1u);
    v17 = *(_QWORD *)(a2 + 304);
    v18 = *(struct _ERESOURCE **)(v17 + 128);
    if ( *(_QWORD *)(v17 + 24) )
    {
      ExReleaseResourceLite(v18);
      v13 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v16 = 3473983LL;
      goto LABEL_23;
    }
    ExReleaseResourceLite(v18);
  }
  if ( *(_BYTE *)(a1 + 28) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  memset(v32, 0, 0x58uLL);
  v26 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x40u, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
  {
    v13 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3474015LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    goto LABEL_12;
  }
  *((_QWORD *)&v28 + 1) = a4;
  LODWORD(v28) = 16;
  v29 = v28;
  v30 = 56;
  v31 = v33;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v32);
  memset(v32, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 0x40u, 0LL, a4, 0x10u, 0, 0LL, *(_BYTE *)(a1 + 28) != 0, v32);
  if ( *(_DWORD *)(a3 + 2368) )
  {
    v34 = 0LL;
    v35 = *a4;
    v36 = a4[1];
    v37 = a4[2];
    v38 = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)&v34;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1448),
      (PLIST_ENTRY)(a3 + 1432),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8256));
  v13 = 0;
LABEL_12:
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL);
  if ( v14 >= 0 )
    v14 = v13;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 3474114LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 3474114LL);
  }
  if ( v25 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a1 + 40);
      v10 = 2LL;
      while ( *v21 && *v21 != a2 )
      {
        v20 = (unsigned int)(v20 + 1);
        ++v21;
        if ( (unsigned int)v20 >= 2 )
          goto LABEL_31;
      }
      *(_QWORD *)(a1 + 8 * v20 + 40) = a2;
    }
    else
    {
      v22 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v22 = *(_QWORD *)(a2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 104));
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
LABEL_31:
  if ( v24 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v26 )
    NtfsCleanupAttributeContext(v10, v32);
  return (unsigned int)v14;
}
