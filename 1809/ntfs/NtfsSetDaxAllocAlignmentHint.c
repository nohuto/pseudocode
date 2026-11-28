/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C01EE2D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C003FA68 (NtfsInitializeAlignedCachedRuns.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, _IRP *a2)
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

  v2 = (__int64 *)*((_QWORD *)a2 + 3);
  v30 = 0;
  v4 = *((_QWORD *)a2 + 23);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233603LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1233603LL);
  }
  if ( v5 < 0x10 || (*(_DWORD *)v2 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1233614LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v33, 1233614LL);
  }
  v6 = v27;
  v7 = *(_DWORD *)(v27 + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1233624LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v33, 1233624LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1233629LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v33, 1233629LL);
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
      NtfsStatusTraceAndDebugInternal(a1, v31, 1233634LL);
    NtfsRaiseStatusInternal(a1, v31, 0, v33, 1233634LL);
  }
  v8 = (__int64)v26;
  v9 = v26[118];
  if ( (v9 & (_DWORD)v2[1]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233639LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1233639LL);
  }
  if ( (v9 & v26[134]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226660LL, 1233649LL);
    NtfsRaiseStatusInternal(a1, -1073740636, 0, v33, 1233649LL);
  }
  if ( (v26[6] & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226673LL, 1233659LL);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v33, 1233659LL);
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
        NtfsStatusTraceAndDebugInternal(a1, 3221226674LL, 1233663LL);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v33, 1233663LL);
    }
  }
  v12 = *((_DWORD *)v2 + 1);
  if ( v12 )
  {
    v13 = v26[120];
    if ( v12 < v13 || v12 - v13 > 0x1F || 1LL << v12 != 0x200000 && 1LL << v12 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233686LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1233686LL);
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1233712LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v33, 1233712LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v27, 1);
  v16 = *(_DWORD *)(v6 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1233732LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v33, 1233732LL);
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1233737LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v33, 1233737LL);
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v32 = -1073741202;
    goto LABEL_76;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v32 = -1073741816;
LABEL_76:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v32, 1233742LL);
    NtfsRaiseStatusInternal(a1, v32, 0, v33, 1233742LL);
  }
  v17 = *((_DWORD *)v2 + 1);
  if ( v17 )
  {
    v18 = v17 - *(_BYTE *)(v8 + 480);
    if ( v18 )
    {
      v19 = NtfsInitializeAlignedCachedRuns((_QWORD *)a1, v8, v18) != 0;
      v30 = v19;
      goto LABEL_82;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = 0;
LABEL_82:
  if ( (*(_DWORD *)v2 & 2) != 0 && (v20 = *((_DWORD *)v2 + 4)) != 0 )
    v21 = v20 - *(_BYTE *)(v8 + 480);
  else
    v21 = v18;
  if ( v21 )
  {
    v22 = NtfsInitializeAlignedCachedRuns((_QWORD *)a1, v8, v21);
    v19 = v30;
    if ( v22 )
      v19 = 1;
  }
  if ( v19 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v8 + 72), 0);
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
      0x50u,
      (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
      v6,
      v25);
  }
  LOBYTE(v23) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v23, 1);
  return 0LL;
}
