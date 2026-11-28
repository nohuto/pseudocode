/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C01F0444
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsInitializeUsnJournal @ 0x1C017C890 (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r8
  int v8; // eax
  _OWORD *v9; // rcx
  char v10; // r14
  __int64 v12; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v14; // [rsp+68h] [rbp-60h]
  __int64 v15; // [rsp+70h] [rbp-58h] BYREF
  __int64 v16; // [rsp+78h] [rbp-50h] BYREF
  __int64 v17[2]; // [rsp+80h] [rbp-48h] BYREF

  v13[1] = a2;
  v14 = a2;
  v4 = 0;
  v17[0] = 0LL;
  v17[1] = 0LL;
  a1[2] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v12, &v16, (__int64)&v15, (__int64)v13, 1);
  if ( v13[0] && (*(_WORD *)(v13[0] + 104LL) & 0x200) != 0 )
  {
    v6 = v12;
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1189194LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741662, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v7 = 1189195LL;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v12 + 96) )
    {
      v4 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226140LL, 1189200LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741156, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v7 = 1189201LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189209LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v7 = 1189210LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v7);
      return v4;
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v12, 1);
    v8 = *(_DWORD *)(v6 + 4);
    if ( (v8 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1189226LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1189226LL);
    }
    if ( (v8 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1189235LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189235LL);
    }
    v9 = *(_OWORD **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v9, *(unsigned int *)(v5 + 16), 4u);
      v9 = *(_OWORD **)(v5 + 32);
    }
    else if ( v9 != (_OWORD *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1189253LL);
      v6 = v12;
      goto LABEL_33;
    }
    *(_OWORD *)v17 = *v9;
LABEL_33:
    NtfsInitializeUsnJournal((__int64)a1, v6, 1, 0, (__int64)v17);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseAllResources((__int64)a1);
    ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
    v10 = 0;
    a1[2] |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v10 )
      {
        ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
        v10 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v10 )
      {
        NtfsAcquireExclusiveVcb((__int64)a1, v6, 1);
        v10 = 1;
      }
      v4 = NtfsFlushVolume(a1, v6, 0x20u);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        a1[2] &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v6 + 2160));
        if ( NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 1189382LL);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v4, v14 != 0, (v4 & 0x80000000) == 0);
        return v4;
      }
    }
    NtfsCheckpointForLogFileFull((__int64)a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, v4);
    goto LABEL_43;
  }
  v4 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1189188LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1189189LL;
    goto LABEL_57;
  }
  return v4;
}
