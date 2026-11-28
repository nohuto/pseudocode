/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C0204E8C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01CBC24 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // r8
  int v9; // edx
  unsigned int v10; // esi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rcx
  LARGE_INTEGER v17; // rax
  __int64 v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h] BYREF
  int v20[34]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v22; // [rsp+120h] [rbp+18h] BYREF
  __int64 v23; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  memset(v20, 0, 0x58uLL);
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v23,
                       &v19,
                       (__int64)&v22,
                       (__int64)&v18,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v5 = v22, *(_DWORD *)(v22 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x100) != 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1204553LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204554LL;
    goto LABEL_58;
  }
  v6 = v23;
  if ( (*(_DWORD *)(v23 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1204571LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204572LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1204584LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204585LL;
    goto LABEL_58;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v19, v5, 0);
  v9 = *(_DWORD *)(v5 + 496);
  if ( (v9 & 0x10000) != 0 )
  {
    v10 = -1073741202;
LABEL_19:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v10, 1204602LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, 1u, (v10 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v10, 1204603LL);
    return v10;
  }
  v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v9 & 0x1000000) != 0 )
    goto LABEL_19;
  if ( (v9 & 0x4000000) != 0 )
  {
    v7 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1204608LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204609LL;
    goto LABEL_58;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v7 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1204614LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204615LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v5 + 240) == 128 && (unsigned __int8)*(_WORD *)(v5 + 444) >= 2u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1204621LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1204622LL;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v5 + 168),
            (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
            *(_DWORD *)(v5 + 240),
            (PCUNICODE_STRING)(v5 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v20)
      && (*(_DWORD *)(v5 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1204637,
        v12,
        (int *)(*(_QWORD *)(v5 + 168) + 8LL),
        *(_QWORD *)(v5 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012619DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1204637LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 1204637LL);
    }
    v13 = *(_QWORD *)(v5 + 168);
    if ( *(_QWORD *)&v20[12] )
      v14 = *(unsigned int *)(*(_QWORD *)&v20[8] + 16LL);
    else
      v14 = *(unsigned int *)(v13 + 8);
    v15 = v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL);
    NtfsConvertToNonresident(a1, v13, *(__int64 *)v20, 1, 0LL);
    if ( *(_DWORD *)(v5 + 240) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v6 + 48), (LARGE_INTEGER)v15, *(_DWORD *)(v6 + 360), &Bcb);
      v17 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(*(_QWORD *)&v20[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v20[2] + 24LL),
              0,
              0LL,
              0,
              v15,
              *(_DWORD *)(*(_QWORD *)&v20[2] + 24LL),
              0,
              *(_DWORD *)(v6 + 360));
      *(LARGE_INTEGER *)(*(_QWORD *)&v20[2] + 8LL) = v17;
      NtfsRestartZeroEndOfFileRecord(
        *(__int64 *)&v20[2],
        *(_DWORD *)(*(_QWORD *)&v20[2] + 24LL),
        *(_DWORD *)(*(_QWORD *)&v20[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v20[2] + 24LL));
    }
    NtfsCleanupAttributeContext(v16, v20);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v5 + 496) |= 0x800000u;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
