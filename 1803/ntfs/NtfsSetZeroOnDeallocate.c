/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C01D2E5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, __int64 a2)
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
  __int64 v22[17]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v24; // [rsp+120h] [rbp+18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1213209LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1213210LL;
    goto LABEL_58;
  }
  v7 = v25;
  if ( (*(_DWORD *)(v25 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1213227LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1213228LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v20 && (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1213240LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1213241LL;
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
      NtfsStatusTraceAndDebugInternal(a1, v12, 1213258LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v10, (v12 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 1213259LL);
    return v12;
  }
  v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v11 & 0x1000000) != 0 )
    goto LABEL_19;
  if ( (v11 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1213264LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1213265LL;
    goto LABEL_58;
  }
  if ( (v11 & 0x40) != 0 )
  {
    v8 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1213270LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1213271LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1213277LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1213278LL;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    memset(v22, 0, 0x58uLL);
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
        1213293,
        v14,
        (int *)(*(_QWORD *)(v6 + 168) + 8LL),
        *(_QWORD *)(v6 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012836DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1213293LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1213293LL);
    }
    v15 = *(_QWORD *)(v6 + 168);
    if ( v22[6] )
      v16 = *(unsigned int *)(v22[4] + 16);
    else
      v16 = *(unsigned int *)(v15 + 8);
    v17 = v16 << *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL);
    NtfsConvertToNonresident(a1, v15, v22[0], 1, 0LL);
    if ( *(_DWORD *)(v6 + 240) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v7 + 48), (LARGE_INTEGER)v17, *(_DWORD *)(v7 + 352), &Bcb);
      v19 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(v22[1] + 28) - *(_DWORD *)(v22[1] + 24),
              0,
              0LL,
              0,
              v17,
              *(_DWORD *)(v22[1] + 24),
              0,
              *(_DWORD *)(v7 + 352));
      *(LARGE_INTEGER *)(v22[1] + 8) = v19;
      memset(
        (void *)(v22[1] + *(unsigned int *)(v22[1] + 24)),
        0,
        (unsigned int)(*(_DWORD *)(v22[1] + 28) - *(_DWORD *)(v22[1] + 24)));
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
