/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C00B6680
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C00B54DC (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E980 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rax
  LONGLONG v16; // rsi
  __int64 v17; // r13
  int v18; // r9d
  __int64 v19; // r8
  unsigned int v21; // [rsp+40h] [rbp-138h]
  char v22; // [rsp+50h] [rbp-128h]
  char v23; // [rsp+51h] [rbp-127h]
  char v24; // [rsp+52h] [rbp-126h]
  unsigned int v25; // [rsp+54h] [rbp-124h]
  LONGLONG v26; // [rsp+58h] [rbp-120h] BYREF
  LONGLONG v27; // [rsp+60h] [rbp-118h]
  __int64 v28; // [rsp+68h] [rbp-110h]
  LONGLONG v29; // [rsp+70h] [rbp-108h] BYREF
  __int64 v30; // [rsp+78h] [rbp-100h]
  LONGLONG v31; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v33; // [rsp+90h] [rbp-E8h]
  int v34[2]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-D8h]
  PERESOURCE Resource; // [rsp+A8h] [rbp-D0h]
  __int64 v37; // [rsp+B0h] [rbp-C8h]
  __int64 v38; // [rsp+B8h] [rbp-C0h]
  LONGLONG v39; // [rsp+C0h] [rbp-B8h]
  __int64 v40; // [rsp+C8h] [rbp-B0h]
  __int64 v41; // [rsp+D0h] [rbp-A8h]
  _QWORD v42[19]; // [rsp+E0h] [rbp-98h] BYREF
  ULONG v43; // [rsp+188h] [rbp+10h] BYREF
  _QWORD *v44; // [rsp+190h] [rbp+18h]
  _QWORD *v45; // [rsp+198h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v23 = 0;
  v22 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  memset(v42, 0, 0x58uLL);
  v24 = 0;
  v9 = *(_QWORD *)(a2 + 168);
  v35 = v9;
  v37 = v9;
  v38 = *(_QWORD *)(a2 + 176);
  Resource = (PERESOURCE)(v38 + 2160);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v38 + 2160)) )
  {
    LOBYTE(v11) = 1;
    NtfsAcquireSharedVcb(a1, v38, v11);
    v23 = 1;
  }
  if ( (*(_DWORD *)(v38 + 4) & 1) == 0 )
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 74903LL);
    goto LABEL_24;
  }
  NtfsAcquireExclusiveFcb(a1, v9, a2, 8);
  v22 = 1;
  v12 = *(_DWORD *)(a2 + 496);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v25 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 74918LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 74918LL);
  }
  v14 = *(_DWORD *)(a2 + 184);
  if ( (v14 & 0x20) == 0 )
  {
    v24 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v42) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 74962, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A9000124D2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 74962LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 74962LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_23;
      v19 = 74970LL;
      goto LABEL_42;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v42[0]);
    v14 = *(_DWORD *)(a2 + 184);
  }
  if ( (v14 & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v19 = 74991LL;
    goto LABEL_42;
  }
  LOBYTE(v10) = *(_BYTE *)(v38 + 488);
  v15 = (*(__int64 *)(a2 + 24) >> v10) - 1;
  if ( v15 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v19 = 75007LL;
    goto LABEL_42;
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0, v15, 0LL);
  v33 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v34, &v29, &v26, &v32, &v43, v21) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_23:
      v13 = -1073741807;
LABEL_24:
      v25 = v13;
      goto LABEL_46;
    }
    v19 = 75041LL;
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v19);
    goto LABEL_23;
  }
  v31 = *(_QWORD *)v34 - v26;
  while ( 1 )
  {
    v16 = v27;
    if ( v29 < 0 )
    {
      v17 = v28;
    }
    else
    {
      v16 = v26 + v27;
      v27 = v16;
      v39 = v16;
      v17 = v28 + 1;
      v28 = v17;
      v40 = v17;
    }
    v41 = ++v30;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v33, &v32, ++v43, &v31, &v29, &v26) )
    {
      v43 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v33, &v32, 0xFFFFFFFF, &v31, &v29, &v26) )
        break;
    }
  }
  v43 = -1;
  if ( a3 )
    *a3 = v16;
  if ( a4 )
    *a4 = v17;
  if ( a5 )
  {
    v10 = v30;
    *a5 = v30;
  }
LABEL_46:
  if ( v22 )
    NtfsReleaseFcbEx(a1, v35, 0);
  if ( v23 )
    ExReleaseResourceLite(Resource);
  if ( v24 )
    NtfsCleanupAttributeContext(v10, v42);
  if ( v13 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags && v25 )
    NtfsStatusTraceAndDebugInternal(0LL, v25, 75159LL);
  return v25;
}
