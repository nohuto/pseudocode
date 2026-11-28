/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C01DD234
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsInitializeUsnJournal @ 0x1C0151C74 (NtfsInitializeUsnJournal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r8
  int v9; // eax
  __int128 *v10; // rcx
  char v11; // r14
  __int64 v12; // r9
  __int64 v14; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v16; // [rsp+68h] [rbp-60h]
  __int64 v17; // [rsp+70h] [rbp-58h] BYREF
  __int64 v18; // [rsp+78h] [rbp-50h] BYREF
  __int128 v19; // [rsp+80h] [rbp-48h] BYREF

  v15[1] = a2;
  v16 = a2;
  v4 = 0;
  v19 = 0uLL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v14, &v18, (__int64)&v17, (__int64)v15, 1);
  if ( v15[0] && (*(_WORD *)(v15[0] + 104LL) & 0x200) != 0 )
  {
    v7 = v14;
    if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1198824LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1198825LL;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v14 + 96) )
    {
      v4 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1198830LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1198831LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1198839LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1198840LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v8);
      return v4;
    }
    NtfsAcquireExclusiveVcb(a1, v14, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1198856LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1198856LL);
    }
    if ( (v9 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 1198865LL);
      NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1198865LL);
    }
    v10 = *(__int128 **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, *(unsigned int *)(v5 + 16), 4u);
      v10 = *(__int128 **)(v5 + 32);
    }
    else if ( v10 != (__int128 *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1198883LL);
      v7 = v14;
      goto LABEL_33;
    }
    v19 = *v10;
LABEL_33:
    NtfsInitializeUsnJournal((_QWORD *)a1, v7, 1, 0, (__int64)&v19);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseAllResources(a1);
    ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
    v11 = 0;
    *(_DWORD *)(a1 + 8) |= 0x10000u;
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
        NtfsAcquireExclusiveVcb(a1, v7, 1);
        v11 = 1;
      }
      v4 = NtfsFlushVolume((_DWORD *)a1, v7, 0x20u);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        *(_DWORD *)(a1 + 8) &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v7 + 2152));
        if ( NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal(a1, v4, 1199012LL);
        LOBYTE(v12) = v16 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v4, v12, (v4 & 0x80000000) == 0);
        return v4;
      }
    }
    NtfsCheckpointForLogFileFull(a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, v4);
    goto LABEL_43;
  }
  v4 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1198818LL);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1198819LL;
    goto LABEL_57;
  }
  return v4;
}
