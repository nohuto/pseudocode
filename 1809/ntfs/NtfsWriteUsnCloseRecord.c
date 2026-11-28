/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C012DA30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v6; // r15
  __int64 v7; // r9
  __int64 v8; // r13
  _QWORD *v9; // r15
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r12
  int v13; // eax
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // edi
  __int64 v22; // r8
  int v23; // [rsp+44h] [rbp-54h]
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26; // [rsp+58h] [rbp-40h]
  __int64 v27; // [rsp+A8h] [rbp+10h]
  __int64 v28; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v23 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v26 = v6;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v6 + 48),
                       (__int64)&v29,
                       &v25,
                       (__int64)&v28,
                       (__int64)&v24,
                       0)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200992LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1200993LL;
    goto LABEL_57;
  }
  v8 = v29;
  if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
  {
    v20 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1200998LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1200999LL);
    return v20;
  }
  if ( *(_DWORD *)(v6 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201008LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1201009LL;
    goto LABEL_57;
  }
  if ( !v24 || (*(_DWORD *)(v24 + 4) & 0x2000) == 0 )
  {
    v9 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v10 = v28;
    v27 = v28;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v28 + 168), v28, 0);
    v11 = *(_DWORD *)(v10 + 496);
    if ( (v11 & 0x10000) != 0 )
    {
      v5 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_22;
      v16 = 1201037LL;
    }
    else if ( (v11 & 0x40) != 0 || (v12 = v25, (*(_DWORD *)(v25 + 4) & 1) != 0) )
    {
      v5 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_22;
      v16 = 1201048LL;
    }
    else
    {
      v13 = *(_DWORD *)(v8 + 4);
      if ( (v13 & 0x100000) != 0 )
      {
        v5 = -1073741129;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_22;
        v16 = 1201062LL;
      }
      else
      {
        if ( (v13 & 0x80000) != 0 )
        {
          v14 = v27;
          v15 = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL);
          if ( v15 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL);
            v18 = *(struct _ERESOURCE **)(v17 + 136);
            if ( *(_QWORD *)(v17 + 24) )
            {
              ExReleaseResourceLite(v18);
              v5 = -1072103334;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 1201086LL);
              v23 = -1072103334;
              goto LABEL_36;
            }
            ExReleaseResourceLite(v18);
          }
          if ( *(_BYTE *)(a2 + 64) )
          {
            ProbeForWrite(v9, *(unsigned int *)(v26 + 8), 4u);
          }
          else if ( v9 != (_QWORD *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1201113LL);
            v23 = -1073741592;
            v5 = -1073741592;
            goto LABEL_36;
          }
          NtfsFlushUserStream(a1, v27, 0LL, 0, 0);
          NtfsPostUsnChangeWithOverrideOption(a1, v27, 0x80000000, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 200) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *v9 = *(_QWORD *)(v12 + 280);
LABEL_36:
          NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v14 + 168));
          if ( v5 >= 0 )
            *(_QWORD *)(a2 + 56) = 8LL;
          if ( NtfsStatusDebugFlags )
          {
            if ( v23 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v23, 1201182LL);
          }
          v20 = v23;
          LOBYTE(v4) = v23 >= 0;
          LOBYTE(v19) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, v19, v4);
          return v20;
        }
        v5 = -1073741128;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_22:
          v23 = v5;
          v14 = v27;
          goto LABEL_36;
        }
        v16 = 1201068LL;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v16);
    goto LABEL_22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201020LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v22 = 1201021LL;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
  }
  return 3221225485LL;
}
