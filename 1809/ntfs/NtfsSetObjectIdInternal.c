/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C00F0104
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C00EF410 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C012F6EC (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C01FB288 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C024C300 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, char a5)
{
  char v9; // si
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  int v14; // r14d
  void *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  struct _ERESOURCE *v18; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  int FilterMatch; // [rsp+30h] [rbp-1B8h]
  int TargetContext; // [rsp+40h] [rbp-1A8h]
  int v26; // [rsp+50h] [rbp-198h]
  unsigned int v27; // [rsp+54h] [rbp-194h]
  _STRING StreamName; // [rsp+68h] [rbp-180h] BYREF
  __int128 v30; // [rsp+78h] [rbp-170h]
  __int128 v31; // [rsp+88h] [rbp-160h]
  int v32; // [rsp+98h] [rbp-150h]
  _QWORD *v33; // [rsp+A0h] [rbp-148h]
  _QWORD v34[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v35[8]; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+150h] [rbp-98h] BYREF
  __int128 v37; // [rsp+158h] [rbp-90h]
  __int128 v38; // [rsp+168h] [rbp-80h]
  __int128 v39; // [rsp+178h] [rbp-70h]
  __int128 v40; // [rsp+188h] [rbp-60h]

  BYTE2(v26) = 0;
  v9 = 0;
  LOWORD(v26) = 0;
  memset(v35, 0, 0x38uLL);
  v35[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v35[1] = a4[1];
  *(_OWORD *)&v35[3] = a4[2];
  *(_OWORD *)&v35[5] = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    BYTE1(v26) = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    LOBYTE(v26) = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        LOWORD(v26) = 257;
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
    v18 = *(struct _ERESOURCE **)(v17 + 136);
    if ( *(_QWORD *)(v17 + 24) )
    {
      ExReleaseResourceLite(v18);
      v13 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v16 = 3473985LL;
      goto LABEL_23;
    }
    ExReleaseResourceLite(v18);
  }
  if ( *(_BYTE *)(a1 + 24) )
    NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
  memset(v34, 0, 0x58uLL);
  BYTE2(v26) = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v34) )
  {
    v13 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v16 = 3474017LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    goto LABEL_12;
  }
  *((_QWORD *)&v30 + 1) = a4;
  LODWORD(v30) = 16;
  v31 = v30;
  v32 = 56;
  v33 = v35;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v34);
  memset(v34, 0, 0x58uLL);
  LOBYTE(TargetContext) = *(_BYTE *)(a1 + 24) != 0;
  LOWORD(FilterMatch) = 0;
  NtfsCreateAttributeWithValue(a1, a2, 64LL, 0LL, a4, 16, FilterMatch, 0LL, TargetContext, v34, v26, a2);
  if ( *(_DWORD *)(a3 + 2368) )
  {
    v36 = 0LL;
    v37 = *a4;
    v38 = a4[1];
    v39 = a4[2];
    v40 = a4[3];
    v15 = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)&v36;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1448),
      (PLIST_ENTRY)(a3 + 1432),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      v15,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8536));
  v13 = v27;
LABEL_12:
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
  if ( v14 >= 0 )
    v14 = v13;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 3474116LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 3474116LL);
  }
  if ( BYTE1(v26) )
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
          goto LABEL_31;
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
LABEL_31:
  if ( (_BYTE)v26 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( BYTE2(v26) )
    NtfsCleanupAttributeContext(v10, v34);
  return (unsigned int)v14;
}
