/*
 * XREFs of NtfsOpenSubdirectory @ 0x1C00F0C00
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseScbWithPaging @ 0x1C001B8D0 (NtfsReleaseScbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNameIsStillPresent @ 0x1C00ACDD4 (NtfsNameIsStillPresent.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const void **a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 v9; // r14
  __int64 Fcb; // rsi
  char v11; // di
  _DWORD *v12; // r13
  __int64 v13; // r12
  char v14; // di
  __int64 v15; // r14
  char v16; // di
  __int64 v17; // r14
  char v18; // di
  __int64 v19; // rdx
  _DWORD *v20; // r9
  __int64 v21; // rdx
  signed __int32 v22; // eax
  char v24; // [rsp+34h] [rbp-64h]
  char v25; // [rsp+34h] [rbp-64h]
  _BYTE v26[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v27; // [rsp+40h] [rbp-58h]
  __int64 Lcb; // [rsp+48h] [rbp-50h]
  __int64 v29; // [rsp+50h] [rbp-48h]
  __int64 v30; // [rsp+58h] [rbp-40h]

  v27 = 0LL;
  Lcb = 0LL;
  v29 = *(_QWORD *)(a1 + 64);
  v9 = v29;
  v24 = 4;
  Fcb = NtfsCreateFcb(a1, v29, 0, *a3, 34, (__int64)v26);
  v27 = Fcb;
  v11 = 4;
  if ( (v26[0] & 1) != 0 )
  {
    *(_QWORD *)(a6 + 80) = Fcb;
    *a7 = 0LL;
  }
  else
  {
    v11 = 20;
    v24 = 20;
  }
  v12 = (_DWORD *)(Fcb + 4);
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL) == 5
    || *(int *)(Fcb + 160) < 0
    && (v21 = *(_QWORD *)(Fcb + 288)) != 0
    && (v22 = _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 132), 4, 4), Fcb = v27, v11 = v24, v22 == 2) )
  {
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    v13 = v9 + 640;
    ExAcquirePushLockSharedEx(v9 + 640, 0LL);
    v14 = v11 | 1;
    if ( *(int *)(Fcb + 160) < 0 )
    {
      v19 = *(_QWORD *)(Fcb + 288);
      if ( v19 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 132), 4, 4) == 2 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 666632LL);
          NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 666632LL);
        }
        Fcb = v27;
      }
    }
    goto LABEL_7;
  }
  v13 = v9 + 640;
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
  {
    ExAcquirePushLockSharedEx(v9 + 640, 0LL);
    v14 = v11 | 1;
LABEL_7:
    v15 = a2;
    goto LABEL_8;
  }
  v15 = a2;
  if ( a2 )
  {
    ExAcquirePushLockSharedEx(v13, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    ExReleasePushLockEx(v13, 0LL);
    v30 = a2 + 192;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
    Fcb = v27;
    v11 |= 0xAu;
  }
  else
  {
    v30 = 192LL;
  }
  if ( *(_QWORD *)(Fcb + 104) )
    *(_DWORD *)(a1 + 4) |= 0x10000u;
  if ( a2 )
  {
    NtfsReleaseScbWithPaging(a1, a2);
    *(_DWORD *)(a6 + 140) &= ~0x400u;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    NtfsAcquireExclusiveScbEx(a1, a2, 0);
    ExAcquirePushLockSharedEx(v13, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)v30);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    v14 = v11 & 0xF6 | 1;
    Fcb = v27;
  }
  else
  {
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    ExAcquirePushLockSharedEx(v13, 0LL);
    v14 = v11 | 1;
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(v13, 0LL);
  v16 = v14 & 0xFA;
  if ( (v16 & 2) == 0 || (*(_DWORD *)(a6 + 140) & 0x100000) != 0 )
  {
    v17 = v27;
  }
  else
  {
    v20 = (_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL);
    v17 = v27;
    if ( !NtfsNameIsStillPresent(a1, v27, a4, v20, a5, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 666708LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 666708LL);
    }
  }
  if ( (*(_DWORD *)(a6 + 140) & 0x100000) == 0 )
    Lcb = NtfsCreateLcb(a1, a2, v17, (_DWORD)a4, a5, 0LL);
  v18 = v16 & 0xEF;
  v25 = v18;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 80) = v17;
  if ( (*v12 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 140) & 0x10) != 0, 0, v17, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v17 + 88) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_WORD *)(a1 + 30) )
        NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v18 & 4) != 0 )
  {
    if ( (v18 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v13, 0LL);
      v25 = v18 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    LODWORD(v17) = v27;
    v18 = v25;
  }
  if ( (v18 & 8) != 0 )
  {
    if ( (v18 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v13, 0LL);
      v25 = v18 | 1;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 28LL));
    LODWORD(v17) = v27;
    v18 = v25;
  }
  if ( (v18 & 1) != 0 )
    ExReleasePushLockEx(v13, 0LL);
  if ( (v18 & 0x10) != 0 )
    NtfsTeardownStructures(a1, v17, 0, 0, 0LL);
  return Lcb;
}
