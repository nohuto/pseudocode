/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C01C7F04
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C019B8DC (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C019DDD8 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r9
  unsigned int v9; // esi
  __int64 v10; // r8
  size_t v11; // rax
  _DWORD *v12; // rsi
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  int v17; // [rsp+40h] [rbp-58h] BYREF
  int v18; // [rsp+44h] [rbp-54h] BYREF
  int v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h] BYREF
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  int v25; // [rsp+B0h] [rbp+18h] BYREF
  int v26; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, &v21, (__int64)&v20, (__int64)&v22, 1);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1229046LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1229047LL;
    goto LABEL_40;
  }
  v7 = v21;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v21 + 8)) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1229052LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1229053LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v11 < 0x24 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229058LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1229059LL;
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
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1229074LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1229074LL);
  }
  if ( (v13 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1229079LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1229079LL);
  }
  NtfsScanFileMetadataUsage(a1, v7, &v24, &v25, &v26, &v17, &v18, &v19);
  v12[2] = v24;
  v12[3] = v25;
  v12[1] = v26;
  v12[4] = v17;
  v12[5] = v18;
  v12[6] = v19;
  KeAcquireGuardedMutex(&stru_1C0087388);
  v12[7] = dword_1C00873F0;
  v12[8] = dword_1C00873F8;
  KeReleaseGuardedMutex(&stru_1C0087388);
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
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v15, 1);
  return 0LL;
}
