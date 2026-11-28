/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C01BF248
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeUsnJournal @ 0x1C0147404 (NtfsInitializeUsnJournal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r8
  int v9; // eax
  _OWORD *v10; // rcx
  char v11; // r14
  __int64 v12; // r9
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  _OWORD v17[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v17[0] = 0uLL;
  a1[2] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v19, &v16, (__int64)&v15, (__int64)&v20, 1);
  if ( v20 && (*(_WORD *)(v20 + 104) & 0x200) != 0 )
  {
    v7 = v19;
    if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1198379LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1198380LL;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v19 + 96) )
    {
      v4 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226140LL, 1198385LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1198386LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198394LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1198395LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v8);
      return v4;
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v19, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1198411LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1198411LL);
    }
    if ( (v9 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1198420LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1198420LL);
    }
    v10 = *(_OWORD **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, *(unsigned int *)(v5 + 16), 4u);
      v10 = *(_OWORD **)(v5 + 32);
    }
    else if ( v10 != (_OWORD *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1198438LL);
      v7 = v19;
      goto LABEL_33;
    }
    v17[0] = *v10;
LABEL_33:
    NtfsInitializeUsnJournal((__int64)a1, v7, 1, 0, (__int64)v17);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseAllResources((__int64)a1);
    ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
    v11 = 0;
    a1[2] |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v11 )
      {
        ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
        v11 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v11 )
      {
        NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
        v11 = 1;
      }
      v4 = NtfsFlushVolume(a1, v7, 0x20u);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        a1[2] &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
        if ( NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 1198567LL);
        LOBYTE(v12) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v4, v12, (v4 & 0x80000000) == 0);
        return v4;
      }
    }
    NtfsCheckpointForLogFileFull(a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, v4);
    goto LABEL_43;
  }
  v4 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1198373LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1198374LL;
    goto LABEL_57;
  }
  return v4;
}
