/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C017798C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // r14
  struct _ERESOURCE *v11; // r12
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v22[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v23; // [rsp+108h] [rbp+10h] BYREF
  __int64 v24; // [rsp+110h] [rbp+18h] BYREF
  char v25; // [rsp+118h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v7 )
  {
    v17 = *((_QWORD *)a2 + 1);
    if ( !v17 )
    {
      v18 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1198390LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v19 = 1198391LL;
      goto LABEL_39;
    }
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v17 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v18 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1198384LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v19 = 1198385LL;
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v6 + 8) < 4u )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1198401LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1198402LL;
    goto LABEL_39;
  }
  *v7 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v23,
                       &v21,
                       (__int64)&v24,
                       (__int64)&v25,
                       0) != 4 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1198416LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1198417LL;
    goto LABEL_39;
  }
  v9 = v24;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v24 + 168), v24, 0);
  if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
    v18 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1198433LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1198434LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  v10 = v23;
  v11 = (struct _ERESOURCE *)(v23 + 6728);
  ExAcquireResourceSharedLite((PERESOURCE)(v23 + 6728), 1u);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1198462,
      v12,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1060012497ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1198462LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
      1198462LL);
  }
  v13 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
  if ( (*(_DWORD *)(v10 + 6836) & 7) != 0 )
    *v7 |= 1u;
  if ( (*(_BYTE *)(v13 + 10) & 4) != 0 )
    *v7 |= 2u;
  *((_QWORD *)a2 + 7) = 4LL;
  ExReleaseResourceLite(v11);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
  NtfsCleanupAttributeContext(v14, v22);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
