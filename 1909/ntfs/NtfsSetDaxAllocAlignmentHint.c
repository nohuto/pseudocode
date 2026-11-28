/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C0200A7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C00412D8 (NtfsInitializeAlignedCachedRuns.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C01E30E0 (NtfsGetStorageAtomicityMode.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // r12
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // r8
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  char v17; // r15
  bool v18; // cl
  char v19; // si
  char v20; // al
  __int64 v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+44h] [rbp-64h] BYREF
  __int64 v24; // [rsp+48h] [rbp-60h] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-58h] BYREF
  __int64 v26; // [rsp+58h] [rbp-50h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+18h]
  unsigned int v30; // [rsp+C0h] [rbp+18h]
  int StorageAtomicityMode; // [rsp+C0h] [rbp+18h]
  bool v32; // [rsp+C8h] [rbp+20h]

  v2 = (_DWORD *)*((_QWORD *)a2 + 3);
  v32 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v25,
                       &v24,
                       (__int64)&v26,
                       (__int64)&v27,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222095LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v24, 1222095LL);
  }
  if ( v5 < 0x10 || (*v2 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1222106LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v24, 1222106LL);
  }
  v6 = v26;
  v7 = *(_DWORD *)(v26 + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1222116LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v24, 1222116LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1222121LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v24, 1222121LL);
  }
  if ( (v7 & 0x10000) != 0 )
  {
    v29 = -1073741202;
    goto LABEL_20;
  }
  if ( (v7 & 0x1000000) != 0 )
  {
    v29 = -1073741816;
LABEL_20:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v29, 1222126LL);
    NtfsRaiseStatusInternal(a1, v29, 0, v24, 1222126LL);
  }
  v8 = (__int64)v25;
  v9 = v25[120];
  if ( (v9 & v2[2]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222131LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v24, 1222131LL);
  }
  if ( (v9 & v25[136]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226660LL, 1222141LL);
    NtfsRaiseStatusInternal(a1, -1073740636, 0, v24, 1222141LL);
  }
  if ( (v25[6] & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226673LL, 1222151LL);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v24, 1222151LL);
  }
  v10 = *(_QWORD *)(v26 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 24LL) & 0x40000) == 0
    || (*(_DWORD *)(v10 + 4) & 0x100) != 0 && *(_DWORD *)(v10 + 8) != 2
    || (v7 & 0x20) != 0
    || (v11 = *(_WORD *)(v26 + 444), (v11 & 0x80FF) != 0)
    || (v11 & 0x4000) != 0
    || (*(_DWORD *)(v26 + 184) & 8) != 0
    || *(_DWORD *)(v26 + 240) != 128
    || *(_DWORD *)(v26 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode
      || (*(_DWORD *)(*(_QWORD *)(v26 + 176) + 24LL) & 0x40000) == 0
      || *(_DWORD *)(v10 + 8) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226674LL, 1222155LL);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v24, 1222155LL);
    }
  }
  v12 = v2[1];
  if ( v12 )
  {
    v13 = v25[122];
    if ( v12 < v13 || v12 - v13 > 0x1F || 1LL << v12 != 0x200000 && 1LL << v12 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222178LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v24, 1222178LL);
    }
  }
  if ( (*v2 & 2) != 0 )
  {
    v14 = v2[4];
    if ( v14 )
    {
      v15 = v25[122];
      if ( v14 < v15 || v14 - v15 > 0x1F || v14 > v12 || 1LL << v14 != 0x200000 && 1LL << v14 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222204LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v24, 1222204LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v26, 1);
  v16 = *(_DWORD *)(v6 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1222224LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v24, 1222224LL);
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1222229LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v24, 1222229LL);
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v30 = -1073741202;
    goto LABEL_77;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v30 = -1073741816;
LABEL_77:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v30, 1222234LL);
    NtfsRaiseStatusInternal(a1, v30, 0, v24, 1222234LL);
  }
  StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v23);
  if ( StorageAtomicityMode < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)StorageAtomicityMode, 1222247LL);
    NtfsRaiseStatusInternal(a1, StorageAtomicityMode, 0, v24, 1222247LL);
  }
  if ( v23 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226677LL, 1222252LL);
    NtfsRaiseStatusInternal(a1, -1073740619, 0, v24, 1222252LL);
  }
  if ( v2[1] )
  {
    v17 = *((_BYTE *)v2 + 4) - *(_BYTE *)(v8 + 488);
    if ( v17 )
    {
      v18 = NtfsInitializeAlignedCachedRuns(a1, v8, v17) != 0;
      v32 = v18;
      goto LABEL_91;
    }
  }
  else
  {
    v17 = 0;
  }
  v18 = 0;
LABEL_91:
  if ( (*v2 & 2) != 0 && v2[4] )
    v19 = *((_BYTE *)v2 + 16) - *(_BYTE *)(v8 + 488);
  else
    v19 = v17;
  if ( v19 )
  {
    v20 = NtfsInitializeAlignedCachedRuns(a1, v8, v19);
    v18 = v32;
    if ( v20 )
      v18 = 1;
  }
  if ( v18 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
    NtfsScanEntireBitmap(a1, v8, 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
  }
  if ( (*v2 & 1) != 0 )
    *(_WORD *)(v6 + 532) |= 1u;
  else
    *(_WORD *)(v6 + 532) &= ~1u;
  *(_BYTE *)(v6 + 534) = v17;
  *(_BYTE *)(v6 + 535) = v19;
  *(_QWORD *)(v6 + 536) = *((__int64 *)v2 + 1) >> *(_BYTE *)(v8 + 488);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v22) = 0;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x3Du,
      (__int64)&WPP_cb108853f39a35e0ce8a5f584d244ceb_Traceguids,
      v6,
      v22);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
