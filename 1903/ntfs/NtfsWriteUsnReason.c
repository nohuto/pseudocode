/*
 * XREFs of NtfsWriteUsnReason @ 0x1C020A504
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // r12
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v21[8]; // [rsp+48h] [rbp-40h] BYREF
  int v22; // [rsp+98h] [rbp+10h]
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v22 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191622LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1191623LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      return v5;
    }
    return v5;
  }
  v8 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v24, v21, (__int64)&v23, (__int64)&v20, 0)
     - 2 <= 1 )
  {
    v9 = v24;
    if ( (*(_DWORD *)(v24 + 4) & 0x2000000) != 0 )
    {
      v5 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1191648LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1191649LL;
        goto LABEL_6;
      }
      return v5;
    }
    if ( *(_DWORD *)(v8 + 16) < 8u )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191658LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1191659LL;
        goto LABEL_6;
      }
      return v5;
    }
    if ( *(_DWORD *)(v8 + 8) < 8u )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191668LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1191669LL;
        goto LABEL_6;
      }
      return v5;
    }
    if ( v20 && (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191678LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1191679LL;
        goto LABEL_6;
      }
      return v5;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v10 + 4) )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191690LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1191691LL;
        goto LABEL_6;
      }
      return v5;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v11 = v23;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v23 + 168), v23, 0);
    v12 = *(_DWORD *)(v11 + 496);
    if ( (v12 & 0x10000) != 0 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1191709LL;
LABEL_61:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v4, v13);
      }
    }
    else
    {
      if ( (v12 & 0x40) != 0 || (v14 = v21[0], (*(_DWORD *)(v21[0] + 4LL) & 1) != 0) )
      {
        v4 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1191720LL;
          goto LABEL_61;
        }
        goto LABEL_62;
      }
      v15 = *(_DWORD *)(v9 + 4);
      if ( (v15 & 0x100000) != 0 )
      {
        v4 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1191730LL;
          goto LABEL_61;
        }
      }
      else
      {
        if ( (v15 & 0x80000) != 0 )
        {
          v16 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 320LL);
          if ( v16 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 320LL);
            v18 = *(_QWORD *)(v17 + 24) == 0LL;
            v19 = *(struct _ERESOURCE **)(v17 + 136);
            if ( !v18 )
            {
              ExReleaseResourceLite(v19);
              v4 = -1072103334;
              if ( NtfsStatusDebugFlags )
              {
                v13 = 1191754LL;
                goto LABEL_61;
              }
              goto LABEL_62;
            }
            ExReleaseResourceLite(v19);
          }
          if ( (*(_DWORD *)(v10 + 4) & 0x80000001) != 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v11, *(_DWORD *)(v10 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 232) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          **(_QWORD **)(a2 + 24) = *(_QWORD *)(v14 + 280);
          goto LABEL_63;
        }
        v4 = -1073741128;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1191736LL;
          goto LABEL_61;
        }
      }
    }
LABEL_62:
    v22 = v4;
LABEL_63:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v11 + 168));
    if ( v4 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v22 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 1191816LL);
    v5 = v22;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, 1u, v22 >= 0);
    return v5;
  }
  v5 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191642LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 1191643LL;
    goto LABEL_6;
  }
  return v5;
}
