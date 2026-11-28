/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C022A864
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01F49CC (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // r15
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  unsigned int v12; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rcx
  LARGE_INTEGER v19; // rax
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  int v22[34]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v24; // [rsp+120h] [rbp+18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+20h] BYREF

  v25 = 0LL;
  v24 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  memset(v22, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v25,
                       &v21,
                       (__int64)&v24,
                       (__int64)&v20,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v6 = v24, *(_DWORD *)(v24 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v24 + 168) + 4LL) & 0x100) != 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204892LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204893LL;
    goto LABEL_58;
  }
  v7 = v25;
  if ( (*(_DWORD *)(v25 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1204910LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204911LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v20 && (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204923LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204924LL;
    goto LABEL_58;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v21, v6, 0);
  v11 = *(_DWORD *)(v6 + 496);
  if ( (v11 & 0x10000) != 0 )
  {
    v12 = -1073741202;
LABEL_19:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1204941LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v10, (v12 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 1204942LL);
    return v12;
  }
  v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v11 & 0x1000000) != 0 )
    goto LABEL_19;
  if ( (v11 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1204947LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204948LL;
    goto LABEL_58;
  }
  if ( (v11 & 0x40) != 0 )
  {
    v8 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1204953LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204954LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1204960LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1204961LL;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v6 + 168),
            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
            *(_DWORD *)(v6 + 240),
            (PCUNICODE_STRING)(v6 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v22)
      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1204976,
        v14,
        (int *)(*(_QWORD *)(v6 + 168) + 8LL),
        *(_QWORD *)(v6 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9001262F0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204976LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1204976LL);
    }
    v15 = *(_QWORD *)(v6 + 168);
    if ( *(_QWORD *)&v22[12] )
      v16 = *(unsigned int *)(*(_QWORD *)&v22[8] + 16LL);
    else
      v16 = *(unsigned int *)(v15 + 8);
    v17 = v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL);
    NtfsConvertToNonresident(a1, v15, *(__int64 *)v22, 1, 0LL);
    if ( *(_DWORD *)(v6 + 240) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v7 + 48), (LARGE_INTEGER)v17, *(_DWORD *)(v7 + 360), &Bcb);
      v19 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(*(_QWORD *)&v22[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL),
              0,
              0LL,
              0,
              v17,
              *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL),
              0,
              *(_DWORD *)(v7 + 360));
      *(LARGE_INTEGER *)(*(_QWORD *)&v22[2] + 8LL) = v19;
      NtfsRestartZeroEndOfFileRecord(
        *(__int64 *)&v22[2],
        *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL),
        *(_DWORD *)(*(_QWORD *)&v22[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v22[2] + 24LL));
    }
    NtfsCleanupAttributeContext(v18, v22);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v6 + 496) |= 0x800000u;
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v10, 1);
  return 0LL;
}
