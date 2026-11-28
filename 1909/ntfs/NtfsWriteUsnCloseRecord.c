/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C0147748
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // r13
  int v9; // eax
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // r8
  __int64 v15; // rcx
  bool v16; // zf
  struct _ERESOURCE *v17; // rcx
  unsigned __int32 v18; // edi
  __int64 v20; // r8
  unsigned int v21; // [rsp+44h] [rbp-54h] BYREF
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v23 = v5;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v25,
                       &v22,
                       (__int64)&v24,
                       (__int64)&v26,
                       0)
     - 2 > 1 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191367LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 1191368LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v20);
    return v18;
  }
  v6 = v25;
  if ( (*(_DWORD *)(v25 + 4) & 0x2000000) != 0 )
  {
    v18 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1191373LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 1191374LL;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(v5 + 8) < 8u )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191383LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 1191384LL;
    goto LABEL_45;
  }
  if ( !v26 || (*(_DWORD *)(v26 + 4) & 0x2000) == 0 )
  {
    v7 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v8 = v24;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v24 + 168), v24, 0);
    v9 = *(_DWORD *)(v8 + 496);
    if ( (v9 & 0x10000) != 0 )
    {
      v13 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_23;
      v14 = 1191412LL;
    }
    else
    {
      if ( (v9 & 0x40) != 0 || (v10 = v22, (*(_DWORD *)(v22 + 4) & 1) != 0) )
      {
        v13 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v14 = 1191423LL;
          goto LABEL_35;
        }
        goto LABEL_23;
      }
      v11 = *(_DWORD *)(v6 + 4);
      if ( (v11 & 0x100000) != 0 )
      {
        v13 = -1073741129;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v14 = 1191437LL;
      }
      else
      {
        if ( (v11 & 0x80000) != 0 )
        {
          v12 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 320LL);
          if ( !v12 )
            goto LABEL_12;
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
          v15 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 320LL);
          v16 = *(_QWORD *)(v15 + 24) == 0LL;
          v17 = *(struct _ERESOURCE **)(v15 + 136);
          if ( v16 )
          {
            ExReleaseResourceLite(v17);
LABEL_12:
            if ( *(_BYTE *)(a2 + 64) )
            {
              ProbeForWrite(v7, *(unsigned int *)(v23 + 8), 4u);
            }
            else if ( v7 != (_QWORD *)(((unsigned __int64)v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191488LL);
              v21 = -1073741592;
              goto LABEL_21;
            }
            v21 = NtfsFlushUserStream(a1, v8, 0LL, 0, 0);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v21);
            NtfsPostUsnChangeWithOverrideOption(a1, v8, 0x80000000, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 232) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *v7 = *(_QWORD *)(v10 + 280);
LABEL_21:
            v13 = v21;
LABEL_36:
            NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
            if ( v13 >= 0 )
              *(_QWORD *)(a2 + 56) = 8LL;
            if ( NtfsStatusDebugFlags && v21 )
              NtfsStatusTraceAndDebugInternal(a1, v21, 1191562LL);
            v18 = v21;
            LOBYTE(v4) = (v21 & 0x80000000) == 0;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v21, 1u, v4);
            return v18;
          }
          ExReleaseResourceLite(v17);
          v13 = -1072103334;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 1191461LL;
            goto LABEL_35;
          }
LABEL_23:
          v21 = v13;
          goto LABEL_36;
        }
        v13 = -1073741128;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v14 = 1191443LL;
      }
    }
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v14);
    goto LABEL_23;
  }
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191395LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 1191396LL;
    goto LABEL_45;
  }
  return v18;
}
