/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C015C9B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0003490 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DF4C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C01045D0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r15
  _QWORD *v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // r12
  int v12; // eax
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rdx
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // r9
  int v19; // edi
  bool v20; // sf
  __int64 v22; // r8
  unsigned int v23; // [rsp+44h] [rbp-54h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v23 = 0;
  v27 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v25 = v5;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v27,
                       &v24,
                       (__int64)&v26,
                       (__int64)&v28,
                       0)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191467LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1191468LL;
    goto LABEL_67;
  }
  v7 = v27;
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
  {
    v19 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1191473LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1191474LL);
    return (unsigned int)v19;
  }
  if ( *(_DWORD *)(v5 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191483LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 1191484LL;
    goto LABEL_67;
  }
  if ( !v28 || (*(_DWORD *)(v28 + 4) & 0x2000) == 0 )
  {
    v8 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v9 = v26;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v26 + 168), v26, 0);
    v10 = *(_DWORD *)(v9 + 496);
    if ( (v10 & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v15 = 1191512LL;
      goto LABEL_24;
    }
    if ( (v10 & 0x40) != 0 || (v11 = v24, (*(_DWORD *)(v24 + 4) & 1) != 0) )
    {
      v14 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v15 = 1191523LL;
      goto LABEL_24;
    }
    v12 = *(_DWORD *)(v7 + 4);
    if ( (v12 & 0x100000) != 0 )
    {
      v14 = -1073741129;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v15 = 1191537LL;
      goto LABEL_24;
    }
    if ( (v12 & 0x80000) != 0 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL);
      if ( !v13 )
        goto LABEL_12;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
      v16 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL);
      v17 = *(struct _ERESOURCE **)(v16 + 136);
      if ( !*(_QWORD *)(v16 + 24) )
      {
        ExReleaseResourceLite(v17);
LABEL_12:
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v8, *(unsigned int *)(v25 + 8), 4u);
        }
        else if ( v8 != (_QWORD *)(((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191588LL);
          v23 = -1073741592;
          goto LABEL_21;
        }
        v23 = NtfsFlushUserStream(a1, v9, 0LL, 0, 0);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v23);
        NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 232) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *v8 = *(_QWORD *)(v11 + 280);
LABEL_21:
        v14 = v23;
        goto LABEL_36;
      }
      ExReleaseResourceLite(v17);
      v14 = -1072103334;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1191561LL;
        goto LABEL_24;
      }
    }
    else
    {
      v14 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1191543LL;
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v15);
      }
    }
LABEL_25:
    v23 = v14;
LABEL_36:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v9 + 168));
    if ( v14 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    v19 = v23;
    if ( NtfsStatusDebugFlags )
    {
      v20 = (v23 & 0x80000000) != 0;
      if ( !v23 )
      {
LABEL_40:
        LOBYTE(v4) = !v20;
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v19, v18, v4);
        return (unsigned int)v19;
      }
      if ( v23 != 294
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 1191662LL);
      }
    }
    v20 = v19 < 0;
    goto LABEL_40;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191495LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v22 = 1191496LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
  }
  return 3221225485LL;
}
