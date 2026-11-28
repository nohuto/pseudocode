/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00D5E70
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseScbWithPaging @ 0x1C0002450 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2FB0 (NtfsNameIsStillPresent.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const void **a4,
        __int64 a5,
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
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v22; // [rsp+34h] [rbp-64h]
  int v23; // [rsp+38h] [rbp-60h] BYREF
  __int64 Fcb; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]

  Fcb = 0LL;
  Lcb = 0LL;
  v23 = 0;
  v26 = *(_QWORD *)(a1 + 96);
  v9 = v26;
  Fcb = NtfsCreateFcb(a1, v26, 0, *a3, 34, (__int64)&v23);
  if ( (v23 & 1) != 0 )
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
  v27 = Fcb;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 5
    || *(int *)(Fcb + 176) < 0
    && (v20 = *(_QWORD *)(Fcb + 312)) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 132), 4, 4) == 2 )
  {
    v18 = Fcb;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    v12 = v9 + 656;
    ExAcquirePushLockSharedEx(v12, 0LL);
    v13 = v10 | 1;
    if ( *(int *)(v18 + 176) < 0 )
    {
      v19 = *(_QWORD *)(v18 + 312);
      if ( v19 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 132), 4, 4) == 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 667477LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667477LL);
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
    if ( !NtfsNameIsStillPresent(a1, Fcb, a4, (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL), (unsigned __int8)a5, 0LL) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 667553LL);
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, Fcb, (_DWORD)a4, a5, 0LL);
LABEL_10:
  v16 = v15 & 0xEF;
  v22 = v16;
  *a7 = Lcb;
  v17 = Fcb;
  *(_QWORD *)(a6 + 96) = Fcb;
  if ( (*(_DWORD *)(v27 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v17 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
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
      v22 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
    v16 = v22;
  }
  if ( (v16 & 8) != 0 )
  {
    if ( (v16 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v12, 0LL);
      v22 = v16 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    v16 = v22;
  }
  if ( (v16 & 1) != 0 )
    ExReleasePushLockEx(v12, 0LL);
  if ( (v16 & 0x10) != 0 )
    NtfsTeardownStructures(a1, Fcb, 0LL);
  return Lcb;
}
