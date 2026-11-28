/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C017F2C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r14
  struct _ERESOURCE *v8; // r12
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // r8
  __int64 v16; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v18; // [rsp+108h] [rbp+10h] BYREF
  __int64 v19; // [rsp+110h] [rbp+18h] BYREF
  char v20; // [rsp+118h] [rbp+20h] BYREF

  memset(v17, 0, 0x58uLL);
  v4 = *((_QWORD *)a2 + 23);
  v5 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( !v5 )
  {
    v13 = *((_QWORD *)a2 + 1);
    if ( !v13 )
    {
      v14 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1188761LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1188762LL;
      goto LABEL_39;
    }
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      v5 = *(_DWORD **)(v13 + 24);
    else
      v5 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v5 )
    {
      v14 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1188755LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1188756LL;
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188772LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1188773LL;
    goto LABEL_39;
  }
  *v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v18,
                       &v16,
                       (__int64)&v19,
                       (__int64)&v20,
                       0) != 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188787LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1188788LL;
    goto LABEL_39;
  }
  v6 = v19;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v19 + 168), v19, 0);
  if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1188804LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1188805LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  v7 = v18;
  v8 = (struct _ERESOURCE *)(v18 + 6728);
  ExAcquireResourceSharedLite((PERESOURCE)(v18 + 6728), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v7 + 192) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 192) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1188833,
      v9,
      *(_QWORD *)(*(_QWORD *)(v7 + 192) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v7 + 192) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x106001223E1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1188833LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v7 + 192) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v7 + 192) + 168LL),
      1188833LL);
  }
  v10 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  if ( (*(_DWORD *)(v7 + 6836) & 7) != 0 )
    *v5 |= 1u;
  if ( (*(_BYTE *)(v10 + 10) & 4) != 0 )
    *v5 |= 2u;
  *((_QWORD *)a2 + 7) = 4LL;
  ExReleaseResourceLite(v8);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  NtfsCleanupAttributeContext(v11, v17);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
