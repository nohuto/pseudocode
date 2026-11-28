/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C01CEF28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C003BB84 (NtfsInitializeAlignedCachedRuns.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, __int64 a2)
{
  __int64 *v2; // r12
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r13
  int v9; // ecx
  int v10; // r8d
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  int v17; // r14d
  char v18; // r14
  bool v19; // cl
  int v20; // esi
  char v21; // si
  char v22; // al
  __int64 v23; // r9
  __int64 v25; // [rsp+20h] [rbp-78h]
  _DWORD *v26; // [rsp+48h] [rbp-50h] BYREF
  __int64 v27; // [rsp+50h] [rbp-48h] BYREF
  __int64 v28; // [rsp+58h] [rbp-40h] BYREF
  bool v30; // [rsp+B0h] [rbp+18h]
  unsigned int v31; // [rsp+B0h] [rbp+18h]
  unsigned int v32; // [rsp+B0h] [rbp+18h]
  __int64 v33; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *(__int64 **)(a2 + 24);
  v30 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v26,
                       &v33,
                       (__int64)&v27,
                       (__int64)&v28,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231789LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1231789LL);
  }
  if ( v5 < 0x10 || (*(_DWORD *)v2 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1231800LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v33, 1231800LL);
  }
  v6 = v27;
  v7 = *(_DWORD *)(v27 + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1231810LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v33, 1231810LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1231815LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v33, 1231815LL);
  }
  if ( (v7 & 0x10000) != 0 )
  {
    v31 = -1073741202;
    goto LABEL_20;
  }
  if ( (v7 & 0x1000000) != 0 )
  {
    v31 = -1073741816;
LABEL_20:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v31, 1231820LL);
    NtfsRaiseStatusInternal(a1, v31, 0, v33, 1231820LL);
  }
  v8 = (__int64)v26;
  v9 = v26[118];
  if ( (v9 & (_DWORD)v2[1]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231825LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1231825LL);
  }
  if ( (v9 & v26[134]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226660LL, 1231835LL);
    NtfsRaiseStatusInternal(a1, -1073740636, 0, v33, 1231835LL);
  }
  v10 = *(_DWORD *)(*(_QWORD *)(v27 + 176) + 24LL) & 0x40000;
  if ( !v10
    || (*(_DWORD *)(*(_QWORD *)(v27 + 168) + 4LL) & 0x100) != 0
    || (v7 & 0x20) != 0
    || (v11 = *(_WORD *)(v27 + 444), (v11 & 0x80FF) != 0)
    || (v11 & 0x4000) != 0
    || (*(_DWORD *)(v27 + 184) & 8) != 0
    || *(_DWORD *)(v27 + 240) != 128
    || *(_DWORD *)(v27 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode || !v10 || *(_DWORD *)(*(_QWORD *)(v27 + 168) + 8LL) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1231845LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, v33, 1231845LL);
    }
  }
  v12 = *((_DWORD *)v2 + 1);
  if ( v12 )
  {
    v13 = v26[120];
    if ( v12 < v13 || v12 - v13 > 0x1F || 1LL << v12 != 0x200000 && 1LL << v12 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231868LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1231868LL);
    }
  }
  if ( (*(_DWORD *)v2 & 2) != 0 )
  {
    v14 = *((_DWORD *)v2 + 4);
    if ( v14 )
    {
      v15 = v26[120];
      if ( v14 < v15 || v14 - v15 > 0x1F || v14 > v12 || 1LL << v14 != 0x200000 && 1LL << v14 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1231894LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1231894LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v27, 1);
  v16 = *(_DWORD *)(v6 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1231914LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v33, 1231914LL);
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1231919LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v33, 1231919LL);
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v32 = -1073741202;
    goto LABEL_72;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v32 = -1073741816;
LABEL_72:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v32, 1231924LL);
    NtfsRaiseStatusInternal(a1, v32, 0, v33, 1231924LL);
  }
  v17 = *((_DWORD *)v2 + 1);
  if ( v17 )
  {
    v18 = v17 - *(_BYTE *)(v8 + 480);
    if ( v18 )
    {
      v19 = NtfsInitializeAlignedCachedRuns(a1, v8, v18) != 0;
      v30 = v19;
      goto LABEL_78;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = 0;
LABEL_78:
  if ( (*(_DWORD *)v2 & 2) != 0 && (v20 = *((_DWORD *)v2 + 4)) != 0 )
    v21 = v20 - *(_BYTE *)(v8 + 480);
  else
    v21 = v18;
  if ( v21 )
  {
    v22 = NtfsInitializeAlignedCachedRuns(a1, v8, v21);
    v19 = v30;
    if ( v22 )
      v19 = 1;
  }
  if ( v19 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
    NtfsScanEntireBitmap(a1, v8, 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
  }
  if ( (*(_DWORD *)v2 & 1) != 0 )
    *(_WORD *)(v6 + 532) |= 1u;
  else
    *(_WORD *)(v6 + 532) &= ~1u;
  *(_BYTE *)(v6 + 534) = v18;
  *(_BYTE *)(v6 + 535) = v21;
  *(_QWORD *)(v6 + 536) = v2[1] >> *(_BYTE *)(v8 + 480);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v25) = 0;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x4Cu,
      (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
      v6,
      v25);
  }
  LOBYTE(v23) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v23, 1);
  return 0LL;
}
