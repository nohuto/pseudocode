/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C021E348
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F102C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F4A5C (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r8
  size_t v11; // rax
  _DWORD *v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  int v17; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+44h] [rbp-54h] BYREF
  int v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v23[6]; // [rsp+68h] [rbp-30h] BYREF
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  int v25; // [rsp+B0h] [rbp+18h] BYREF
  int v26; // [rsp+B8h] [rbp+20h] BYREF

  v23[0] = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v23, &v21, (__int64)&v20, (__int64)&v22, 1);
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0
    || v5 == 7
    || v5 == 2 && *(_DWORD *)(v20 + 240) != 128
    || v5 == 3 && *(_DWORD *)(v20 + 240) != 160
    || v5 == 6 && *(_DWORD *)(v20 + 240) != 160
    || !v22
    || *(char *)(v22 + 104) >= 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1220494LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1220495LL;
    goto LABEL_40;
  }
  v7 = v21;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v21 + 8)) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1220500LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1220501LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v11 < 0x24 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1220506LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1220507LL;
    goto LABEL_40;
  }
  v12 = (_DWORD *)a2[3];
  memset(v12, 0, v11);
  *v12 = 0;
  NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1220522LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1220522LL);
  }
  if ( (v13 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1220527LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1220527LL);
  }
  NtfsScanFileMetadataUsage(a1, v7, &v24, &v25, &v26, &v17, &v18, &v19);
  v12[2] = v24;
  v12[3] = v25;
  v12[1] = v26;
  v12[4] = v17;
  v12[5] = v18;
  v12[6] = v19;
  KeAcquireGuardedMutex(&stru_1C00964C8);
  v12[7] = dword_1C0096530;
  v12[8] = dword_1C0096538;
  KeReleaseGuardedMutex(&stru_1C00964C8);
  v14 = *(_DWORD *)(v7 + 16);
  if ( (v14 & 8) != 0 )
  {
    *v12 = 2;
    if ( !v12[8] )
      v12[8] = 1;
  }
  else if ( (v14 & 4) != 0 )
  {
    *v12 = 1;
    if ( !v12[7] )
      v12[7] = 1;
  }
  a2[7] = 36LL;
  NtfsReleaseFcbEx(a1, v7, 0);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, v15, 1);
  return 0LL;
}
