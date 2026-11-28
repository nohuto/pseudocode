/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1C0102378
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C010178C (NtfsCreateOrGetObjectId.c)
 *     NtfsSetTunneledData @ 0x1C014D980 (NtfsSetTunneledData.c)
 *     NtfsSetObjectId @ 0x1C020D7C8 (NtfsSetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02574CC (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // esi
  int v14; // r14d
  void *TargetContext; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  char v25; // [rsp+50h] [rbp-198h]
  char v26; // [rsp+51h] [rbp-197h]
  char v27; // [rsp+52h] [rbp-196h]
  _STRING StreamName; // [rsp+60h] [rbp-188h] BYREF
  __int64 v29; // [rsp+70h] [rbp-178h]
  __int128 v30; // [rsp+78h] [rbp-170h]
  _OWORD v31[2]; // [rsp+88h] [rbp-160h] BYREF
  PVOID v32[12]; // [rsp+B0h] [rbp-138h] BYREF
  _QWORD v33[8]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v34[10]; // [rsp+150h] [rbp-98h] BYREF

  v29 = a1;
  memset(v33, 0, 0x38uLL);
  memset(v34, 0, 0x48uLL);
  v30 = 0uLL;
  memset(v31, 0, sizeof(v31));
  memset(v32, 0, 0x58uLL);
  v27 = 0;
  v9 = 0;
  v26 = 0;
  v25 = 0;
  v33[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)&v33[1] = *(_OWORD *)(a4 + 16);
  *(_OWORD *)&v33[3] = *(_OWORD *)(a4 + 32);
  *(_OWORD *)&v33[5] = *(_OWORD *)(a4 + 48);
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v26 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v25 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v26 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v25 = 1;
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
  if ( *(_BYTE *)(a1 + 28) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  v27 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v32) )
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
  v31[0] = v30;
  LODWORD(v31[1]) = 56;
  *((_QWORD *)&v31[1] + 1) = v33;
  NtOfsAddRecords(a1, *(_QWORD *)(a3 + 160));
  NtfsCleanupAttributeContext(v12, v32);
  memset(v32, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, a2, 64, 0LL, (char *)a4, 0x10u, 0, 0LL, *(_BYTE *)(a1 + 28) != 0, v32);
  if ( *(_DWORD *)(a3 + 2376) )
  {
    v34[0] = 0LL;
    *(_OWORD *)&v34[1] = *(_OWORD *)a4;
    *(_OWORD *)&v34[3] = *(_OWORD *)(a4 + 16);
    *(_OWORD *)&v34[5] = *(_OWORD *)(a4 + 32);
    *(_OWORD *)&v34[7] = *(_OWORD *)(a4 + 48);
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 168LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v34;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1456),
      (PLIST_ENTRY)(a3 + 1440),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8544));
  v13 = 0;
LABEL_12:
  v14 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( v14 >= 0 )
    v14 = v13;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 3474116LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 3474116LL);
  }
  if ( v26 )
  {
    if ( *(_DWORD *)(a1 + 24) )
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
  if ( v25 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v27 )
    NtfsCleanupAttributeContext(v10, v32);
  return (unsigned int)v14;
}
