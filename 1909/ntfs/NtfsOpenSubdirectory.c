/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C0121710
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseScbWithPaging @ 0x1C001B8E0 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsNameIsStillPresent @ 0x1C013529C (NtfsNameIsStillPresent.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  int v7; // r13d
  __int64 v10; // r14
  char v11; // bl
  char v12; // r12
  char v13; // cl
  char v14; // dl
  char v15; // bl
  __int64 v16; // r14
  char v17; // bl
  __int64 v18; // r12
  char v19; // bl
  char v20; // bl
  __int64 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v27; // [rsp+34h] [rbp-64h]
  int v28; // [rsp+38h] [rbp-60h] BYREF
  int v29[2]; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  __int64 v31; // [rsp+50h] [rbp-48h]
  __int64 v32; // [rsp+58h] [rbp-40h]

  v7 = a4;
  *(_QWORD *)v29 = 0LL;
  Lcb = 0LL;
  v31 = *(_QWORD *)(a1 + 96);
  v10 = v31;
  *(_QWORD *)v29 = NtfsCreateFcb(a1, v31, 0LL, *a3, 34, &v28);
  if ( (v28 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = *(_QWORD *)v29;
    *a7 = 0LL;
    v11 = 4;
    v12 = 5;
  }
  else
  {
    v11 = 20;
    v12 = 21;
  }
  v32 = *(_QWORD *)v29;
  v13 = v11;
  if ( (*(_DWORD *)(*(_QWORD *)v29 + 4LL) & 0x100) != 0
    && (v13 = v11, a2)
    && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 5
    || (v11 = v13, v14 = v13, *(int *)(*(_QWORD *)v29 + 176LL) < 0)
    && (v24 = *(_QWORD *)(*(_QWORD *)v29 + 312LL)) != 0
    && (v14 = v11, _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 132), 4, 4) == 2) )
  {
    v23 = *(_QWORD *)v29;
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v29, 0LL, 0);
    v16 = v10 + 648;
    ExAcquirePushLockSharedEx(v16, 0LL);
    v17 = v11 | 1;
    if ( *(int *)(v23 + 176) < 0 )
    {
      v25 = *(_QWORD *)(v23 + 312);
      if ( v25 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) == 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 667187LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667187LL);
        }
      }
    }
    v7 = a4;
  }
  else
  {
    v15 = v14;
    v16 = v10 + 648;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(__int64 *)v29, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(v16, 0LL);
      v17 = v12;
    }
    else
    {
      if ( a2 )
      {
        ExAcquirePushLockSharedEx(v16, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        ExReleasePushLockEx(v16, 0LL);
        v15 |= 0xAu;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      }
      if ( *(_QWORD *)(*(_QWORD *)v29 + 112LL) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2);
        *(_DWORD *)(a6 + 156) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, *(__int64 *)v29, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        ExAcquirePushLockSharedEx(v16, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        v17 = v15 & 0xF6 | 1;
      }
      else
      {
        NtfsAcquireFcbWithPaging(a1, *(__int64 *)v29, 0LL, 0);
        ExAcquirePushLockSharedEx(v16, 0LL);
        v17 = v15 | 1;
      }
    }
  }
  v18 = *(_QWORD *)v29;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v29 + 28LL));
  ExReleasePushLockEx(v16, 0LL);
  v19 = v17 & 0xFA;
  if ( (v19 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_10;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, v29[0], (unsigned __int8)a5, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 667263LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 667263LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, v29[0], v7, a5, 0LL);
LABEL_10:
  v20 = v19 & 0xEF;
  v27 = v20;
  *a7 = Lcb;
  v21 = *(_QWORD *)v29;
  *(_QWORD *)(a6 + 96) = *(_QWORD *)v29;
  if ( (*(_DWORD *)(v32 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 156) & 0x10) != 0, 0, v21, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v21);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1, v22);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v20 & 4) != 0 )
  {
    if ( (v20 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v16, 0LL);
      v27 = v20 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
    v20 = v27;
  }
  if ( (v20 & 8) != 0 )
  {
    if ( (v20 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v16, 0LL);
      v27 = v20 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    v20 = v27;
  }
  if ( (v20 & 1) != 0 )
    ExReleasePushLockEx(v16, 0LL);
  if ( (v20 & 0x10) != 0 )
    NtfsTeardownStructures(a1, *(__int64 *)v29, 0LL, 0, 0LL);
  return Lcb;
}
