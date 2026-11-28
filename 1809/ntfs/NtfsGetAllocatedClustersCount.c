/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C012C84C
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C012B6F8 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edi
  int v13; // eax
  LONGLONG v14; // rax
  LONGLONG v15; // rsi
  __int64 v16; // r13
  int v17; // r9d
  __int64 v18; // r8
  unsigned int v20; // [rsp+40h] [rbp-138h]
  char v21; // [rsp+50h] [rbp-128h]
  char v22; // [rsp+51h] [rbp-127h]
  char v23; // [rsp+52h] [rbp-126h]
  unsigned int v24; // [rsp+54h] [rbp-124h]
  LONGLONG v25; // [rsp+58h] [rbp-120h] BYREF
  LONGLONG v26; // [rsp+60h] [rbp-118h]
  __int64 v27; // [rsp+68h] [rbp-110h]
  LONGLONG v28; // [rsp+70h] [rbp-108h] BYREF
  __int64 v29; // [rsp+78h] [rbp-100h]
  LONGLONG v30; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-E8h]
  int v33[2]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+A8h] [rbp-D0h]
  __int64 v36; // [rsp+B0h] [rbp-C8h]
  __int64 v37; // [rsp+B8h] [rbp-C0h]
  LONGLONG v38; // [rsp+C0h] [rbp-B8h]
  __int64 v39; // [rsp+C8h] [rbp-B0h]
  __int64 v40; // [rsp+D0h] [rbp-A8h]
  __int64 v41[19]; // [rsp+E0h] [rbp-98h] BYREF
  ULONG v42; // [rsp+188h] [rbp+10h] BYREF
  _QWORD *v43; // [rsp+190h] [rbp+18h]
  _QWORD *v44; // [rsp+198h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v22 = 0;
  v21 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v23 = 0;
  v9 = *(_QWORD *)(a2 + 168);
  v34 = v9;
  v36 = v9;
  v37 = *(_QWORD *)(a2 + 176);
  Resource = (PERESOURCE)(v37 + 2152);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v37 + 2152)) )
  {
    NtfsAcquireSharedVcb(a1, v37, 1);
    v22 = 1;
  }
  if ( (*(_DWORD *)(v37 + 4) & 1) == 0 )
  {
    v12 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 74865LL);
    goto LABEL_24;
  }
  NtfsAcquireExclusiveFcb(a1, v9, a2, 8);
  v21 = 1;
  v11 = *(_DWORD *)(a2 + 496);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v24 = v12;
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 74880LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 74880LL);
  }
  v13 = *(_DWORD *)(a2 + 184);
  if ( (v13 & 0x20) == 0 )
  {
    memset(v41, 0, 0x58uLL);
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
            (__int64)v41) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 74924, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A9000124ACLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 74924LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 74924LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_23;
      v18 = 74932LL;
      goto LABEL_40;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v41[0], v17);
    v13 = *(_DWORD *)(a2 + 184);
  }
  if ( (v13 & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v18 = 74953LL;
    goto LABEL_40;
  }
  LOBYTE(v10) = *(_BYTE *)(v37 + 480);
  v14 = (*(__int64 *)(a2 + 24) >> v10) - 1;
  if ( v14 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v18 = 74969LL;
    goto LABEL_40;
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, v14, 0LL);
  v32 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v33, &v28, &v25, &v31, &v42, v20) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_23:
      v12 = -1073741807;
LABEL_24:
      v24 = v12;
      goto LABEL_46;
    }
    v18 = 75003LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v18);
    goto LABEL_23;
  }
  v30 = *(_QWORD *)v33 - v25;
  while ( 1 )
  {
    v15 = v26;
    if ( v28 < 0 )
    {
      v16 = v27;
    }
    else
    {
      v15 = v25 + v26;
      v26 = v15;
      v38 = v15;
      v16 = v27 + 1;
      v27 = v16;
      v39 = v16;
    }
    v40 = ++v29;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v32, &v31, ++v42, &v30, &v28, &v25) )
    {
      v42 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v32, &v31, 0xFFFFFFFF, &v30, &v28, &v25) )
        break;
    }
  }
  v42 = -1;
  if ( a3 )
    *a3 = v15;
  if ( a4 )
    *a4 = v16;
  if ( a5 )
  {
    v10 = v29;
    *a5 = v29;
  }
LABEL_46:
  if ( v21 )
    NtfsReleaseFcbEx(a1, v34, 0);
  if ( v22 )
    ExReleaseResourceLite(Resource);
  if ( v23 )
    NtfsCleanupAttributeContext(v10, v41);
  if ( v12 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 75121LL);
  return v24;
}
