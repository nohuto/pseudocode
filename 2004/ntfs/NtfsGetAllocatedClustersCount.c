/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C010FB84
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C010E9E0 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0021880 (NtfsGetNextNtfsMcbEntry.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r8
  int v19; // r9d
  char v21; // [rsp+50h] [rbp-118h]
  char v22; // [rsp+51h] [rbp-117h]
  char v23; // [rsp+52h] [rbp-116h]
  unsigned int v24; // [rsp+54h] [rbp-114h]
  LONGLONG v25; // [rsp+58h] [rbp-110h] BYREF
  LONGLONG v26; // [rsp+60h] [rbp-108h] BYREF
  __int64 v27; // [rsp+68h] [rbp-100h]
  LONGLONG v28; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-E8h]
  int v31[2]; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-D8h]
  __int64 v33; // [rsp+98h] [rbp-D0h]
  __int64 v34; // [rsp+A0h] [rbp-C8h]
  __int64 v35; // [rsp+A8h] [rbp-C0h]
  __int64 v36; // [rsp+B0h] [rbp-B8h]
  __int64 v37; // [rsp+B8h] [rbp-B0h]
  __int64 v38; // [rsp+C0h] [rbp-A8h]
  __int64 v39; // [rsp+C8h] [rbp-A0h]
  _QWORD v40[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v41; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v42; // [rsp+180h] [rbp+18h]
  _QWORD *v43; // [rsp+188h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v22 = 0;
  v21 = 0;
  v28 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v31 = 0LL;
  v41 = 0;
  v29 = 0LL;
  v9 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  memset(v40, 0, 0x58uLL);
  v23 = 0;
  v33 = *(_QWORD *)(a2 + 168);
  v35 = v33;
  v10 = *(_QWORD *)(a2 + 176);
  v34 = v10;
  v36 = v10;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v10 + 2168)) )
  {
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v10, v12);
    v22 = 1;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 75325LL);
    goto LABEL_26;
  }
  NtfsAcquireExclusiveFcb(a1, v33, a2, 8);
  v21 = 1;
  v13 = *(_DWORD *)(a2 + 496);
  if ( (v13 & 0x10000) != 0 )
    v14 = -1073741202;
  else
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v24 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v14 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 75340LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 75340LL);
  }
  v15 = *(_DWORD *)(a2 + 184);
  if ( (v15 & 0x20) == 0 )
  {
    v23 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v40) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 75384, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A900012678LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 75384LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 75384LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v18 = 75392LL;
      goto LABEL_24;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v40[0]);
    v15 = *(_DWORD *)(a2 + 184);
  }
  if ( (v15 & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v18 = 75413LL;
    goto LABEL_24;
  }
  LOBYTE(v11) = *(_BYTE *)(v34 + 488);
  v16 = (*(__int64 *)(a2 + 24) >> v11) - 1;
  if ( v16 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v18 = 75429LL;
    goto LABEL_24;
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0, v16, 0LL);
  v32 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v31, &v26, &v25, &v29, &v41) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_25:
      v14 = -1073741807;
LABEL_26:
      v24 = v14;
      goto LABEL_47;
    }
    v18 = 75463LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v18);
    goto LABEL_25;
  }
  v28 = *(_QWORD *)v31 - v25;
  while ( 1 )
  {
    if ( v26 < 0 )
    {
      v17 = v27;
    }
    else
    {
      v9 += v25;
      v37 = v9;
      v17 = v27 + 1;
      v27 = v17;
      v38 = v17;
    }
    v39 = ++v30;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v32, &v29, ++v41, &v28, &v26, &v25) )
    {
      v41 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v32, &v29, 0xFFFFFFFF, &v28, &v26, &v25) )
        break;
    }
  }
  v41 = -1;
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v17;
  if ( a5 )
  {
    v11 = v30;
    *a5 = v30;
  }
LABEL_47:
  if ( v21 )
    NtfsReleaseFcbEx(a1, v33, 0);
  if ( v22 )
    NtfsReleaseVcb(a1, v34);
  if ( v23 )
    NtfsCleanupAttributeContext(v11, v40);
  if ( v14 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags && v24 && v24 != 294 && v24 - 298 > 1 && v24 + 2147483643 > 1 && v24 != 259 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 75581LL);
  return v24;
}
