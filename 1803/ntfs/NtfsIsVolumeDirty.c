/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C0120D18
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // r15
  struct _ERESOURCE *v10; // r14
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
  struct _ERESOURCE *v23; // [rsp+108h] [rbp+10h] BYREF
  __int64 v24; // [rsp+110h] [rbp+18h] BYREF
  char v25; // [rsp+118h] [rbp+20h] BYREF

  v6 = a2[23];
  v7 = (_DWORD *)a2[3];
  if ( !v7 )
  {
    v17 = a2[1];
    if ( !v17 )
    {
      v18 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1197947LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v19 = 1197948LL;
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1197941LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v19 = 1197942LL;
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v6 + 8) < 4u )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197958LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1197959LL;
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197973LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1197974LL;
    goto LABEL_39;
  }
  v9 = v24;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v24 + 168), v24, 0);
  if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
    v18 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1197990LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v19 = 1197991LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  v10 = v23;
  v11 = v23 + 62;
  ExAcquireResourceSharedLite(v23 + 62, 1u);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *((_QWORD *)v10[1].Reserved2 + 21),
          (_DWORD *)(*((_QWORD *)v10[1].Reserved2 + 21) + 8LL),
          0x70u,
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
      1198019,
      v12,
      *((_QWORD *)v10[1].Reserved2 + 21) + 8LL,
      *((_QWORD *)v10[1].Reserved2 + 21),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x106001247C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1198019LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *((_QWORD *)v10[1].Reserved2 + 21) + 8,
      *((_QWORD *)v10[1].Reserved2 + 21),
      1198019LL);
  }
  v13 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
  if ( (HIDWORD(v10[63].SystemResourcesList.Flink) & 7) != 0 )
    *v7 |= 1u;
  if ( (*(_BYTE *)(v13 + 10) & 4) != 0 )
    *v7 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite(v11);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
  NtfsCleanupAttributeContext(v14, v22);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v15, 1);
  return 0LL;
}
