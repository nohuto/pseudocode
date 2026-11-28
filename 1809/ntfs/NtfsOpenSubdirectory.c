/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00F7700
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0017640 (NtfsReleaseScbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsNameIsStillPresent @ 0x1C012EADC (NtfsNameIsStillPresent.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v9; // r14
  char v10; // bl
  char v11; // cl
  char v12; // dl
  char v13; // bl
  __int64 v14; // r14
  char v15; // bl
  __int64 v16; // r12
  char v17; // bl
  char v18; // bl
  __int64 v19; // r15
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v24; // [rsp+34h] [rbp-64h]
  char v25[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 Fcb; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  __int64 v28; // [rsp+50h] [rbp-48h]
  __int64 v29; // [rsp+58h] [rbp-40h]

  Fcb = 0LL;
  Lcb = 0LL;
  v28 = *(_QWORD *)(a1 + 64);
  v9 = v28;
  Fcb = NtfsCreateFcb(a1, v28, 0, *a3, 34, (__int64)v25);
  if ( (v25[0] & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = Fcb;
    *a7 = 0LL;
    v10 = 4;
  }
  else
  {
    v10 = 20;
  }
  v29 = Fcb;
  v11 = v10;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) == 0 || (v11 = v10, !a2) || *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) != 5 )
  {
    v10 = v11;
    v12 = v11;
    if ( *(int *)(Fcb + 176) >= 0
      || (v22 = *(_QWORD *)(Fcb + 312), v12 = v10, !v22)
      || _InterlockedCompareExchange((volatile signed __int32 *)(v22 + 132), 4, 4) != 2 )
    {
      v13 = v12;
      v14 = v9 + 640;
      if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
      {
        ExAcquirePushLockSharedEx(v14, 0LL);
      }
      else
      {
        if ( a2 )
        {
          ExAcquirePushLockSharedEx(v14, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
          ExReleasePushLockEx(v14, 0LL);
          v13 |= 0xAu;
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
        }
        if ( *(_QWORD *)(Fcb + 112) )
          *(_DWORD *)(a1 + 4) |= 0x10000u;
        if ( a2 )
        {
          NtfsReleaseScbWithPaging(a1, a2);
          *(_DWORD *)(a6 + 156) &= ~0x400u;
          NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
          ExAcquirePushLockSharedEx(v14, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
          v15 = v13 & 0xF6 | 1;
          goto LABEL_8;
        }
        NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
        ExAcquirePushLockSharedEx(v14, 0LL);
      }
      v15 = v13 | 1;
      goto LABEL_8;
    }
  }
  v20 = Fcb;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  v14 = v9 + 640;
  ExAcquirePushLockSharedEx(v14, 0LL);
  v15 = v10 | 1;
  if ( *(int *)(v20 + 176) < 0 )
  {
    v21 = *(_QWORD *)(v20 + 312);
    if ( v21 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 132), 4, 4) == 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 667181LL);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 667181LL);
      }
    }
  }
LABEL_8:
  v16 = Fcb;
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v14, 0LL);
  v17 = v15 & 0xFA;
  if ( (v17 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_11;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, (unsigned __int8)a5, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 667257LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 667257LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, Fcb, a4, a5, 0LL);
LABEL_11:
  v18 = v17 & 0xEF;
  v24 = v18;
  *a7 = Lcb;
  v19 = Fcb;
  *(_QWORD *)(a6 + 96) = Fcb;
  if ( (*(_DWORD *)(v29 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 156) & 0x10) != 0, 0, v19, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v19 + 96) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v18 & 4) != 0 )
  {
    if ( (v18 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v14, 0LL);
      v24 = v18 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
    v18 = v24;
  }
  if ( (v18 & 8) != 0 )
  {
    if ( (v18 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v14, 0LL);
      v24 = v18 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    v18 = v24;
  }
  if ( (v18 & 1) != 0 )
    ExReleasePushLockEx(v14, 0LL);
  if ( (v18 & 0x10) != 0 )
    NtfsTeardownStructures(a1, Fcb, 0, 0, 0LL);
  return Lcb;
}
