/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00D62E0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseScbWithPaging @ 0x1C0002490 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsNameIsStillPresent @ 0x1C015C278 (NtfsNameIsStillPresent.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v9; // r14
  char v10; // bl
  char v11; // r12
  __int64 v12; // r14
  char v13; // bl
  __int64 v14; // r12
  char v15; // bl
  char v16; // bl
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rcx
  char v23; // [rsp+34h] [rbp-64h]
  int v24; // [rsp+38h] [rbp-60h] BYREF
  __int64 Fcb; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  __int64 v27; // [rsp+50h] [rbp-48h]
  __int64 v28; // [rsp+58h] [rbp-40h]

  Fcb = 0LL;
  Lcb = 0LL;
  v24 = 0;
  v27 = *(_QWORD *)(a1 + 96);
  v9 = v27;
  Fcb = NtfsCreateFcb(a1, v27, 0, *a3, 34, (__int64)&v24);
  if ( (v24 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = Fcb;
    *a7 = 0LL;
    v11 = 5;
    v10 = 4;
  }
  else
  {
    v10 = 20;
    v11 = 21;
  }
  v28 = Fcb;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 5
    || *(int *)(Fcb + 176) < 0
    && (v21 = *(_QWORD *)(Fcb + 312)) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 132), 4, 4) == 2 )
  {
    v19 = Fcb;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    v12 = v9 + 656;
    ExAcquirePushLockSharedEx(v12, 0LL);
    v13 = v10 | 1;
    if ( *(int *)(v19 + 176) < 0 )
    {
      v20 = *(_QWORD *)(v19 + 312);
      if ( v20 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 132), 4, 4) == 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 667511LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667511LL);
        }
      }
    }
  }
  else
  {
    v12 = v9 + 656;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v13 = v11;
    }
    else
    {
      if ( a2 )
      {
        ExAcquirePushLockSharedEx(v12, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        ExReleasePushLockEx(v12, 0LL);
        v10 |= 0xAu;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      }
      if ( *(_QWORD *)(Fcb + 112) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2);
        *(_DWORD *)(a6 + 156) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        ExAcquirePushLockSharedEx(v12, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
        v13 = v10 & 0xF6 | 1;
      }
      else
      {
        NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
        ExAcquirePushLockSharedEx(v12, 0LL);
        v13 = v10 | 1;
      }
    }
  }
  v14 = Fcb;
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v12, 0LL);
  v15 = v13 & 0xFA;
  if ( (v15 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_10;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, Fcb, a4, *(_DWORD *)(a2 + 168) + 8, a5, 0LL) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 667587LL);
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, Fcb, a4, a5, 0LL);
LABEL_10:
  v16 = v15 & 0xEF;
  v23 = v16;
  *a7 = Lcb;
  v17 = Fcb;
  *(_QWORD *)(a6 + 96) = Fcb;
  if ( (*(_DWORD *)(v28 + 4) & 8) == 0 )
  {
    v18 = *(_DWORD *)(a6 + 156) >> 4;
    LOBYTE(v18) = (*(_DWORD *)(a6 + 156) & 0x10) != 0;
    NtfsUpdateFcbInfoFromDisk(a1, v18, 0LL, v17, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v17 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v16 & 4) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v23 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    v16 = v23;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v23 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    v16 = v23;
  }
  if ( (v16 & 1) != 0 )
    ExReleasePushLockEx(v12, 0LL);
  if ( (v16 & 0x10) != 0 )
    NtfsTeardownStructures(a1, Fcb, 0LL);
  return Lcb;
}
