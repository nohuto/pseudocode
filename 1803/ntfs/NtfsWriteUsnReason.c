/*
 * XREFs of NtfsWriteUsnReason @ 0x1C01D6178
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // r14
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v24[8]; // [rsp+48h] [rbp-40h] BYREF
  int v25; // [rsp+98h] [rbp+10h]
  __int64 v26; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF

  v6 = 0;
  v25 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200793LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1200794LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  v10 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v10 + 48),
                       (__int64)&v27,
                       v24,
                       (__int64)&v26,
                       (__int64)&v23,
                       0)
     - 2 <= 1 )
  {
    v12 = v27;
    if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1200819LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200820LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_DWORD *)(v10 + 16) < 8u )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200829LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200830LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( *(_DWORD *)(v10 + 8) < 8u )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200839LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200840LL;
        goto LABEL_6;
      }
      return v7;
    }
    if ( v23 && (*(_DWORD *)(v23 + 4) & 0x2000) != 0 )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200849LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200850LL;
        goto LABEL_6;
      }
      return v7;
    }
    v13 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v13 + 4) )
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200861LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1200862LL;
        goto LABEL_6;
      }
      return v7;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = v26;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v26 + 168), v26, 0);
    v15 = *(_DWORD *)(v14 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1200880LL;
LABEL_61:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, v16);
      }
    }
    else
    {
      if ( (v15 & 0x40) != 0 || (v17 = v24[0], (*(_DWORD *)(v24[0] + 4LL) & 1) != 0) )
      {
        v6 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1200891LL;
          goto LABEL_61;
        }
        goto LABEL_62;
      }
      v18 = *(_DWORD *)(v12 + 4);
      if ( (v18 & 0x100000) != 0 )
      {
        v6 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1200901LL;
          goto LABEL_61;
        }
      }
      else
      {
        if ( (v18 & 0x80000) != 0 )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 304LL);
          if ( v19 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 128), 1u);
            v20 = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 304LL);
            v21 = *(struct _ERESOURCE **)(v20 + 128);
            if ( *(_QWORD *)(v20 + 24) )
            {
              ExReleaseResourceLite(v21);
              v6 = -1072103334;
              if ( NtfsStatusDebugFlags )
              {
                v16 = 1200925LL;
                goto LABEL_61;
              }
              goto LABEL_62;
            }
            ExReleaseResourceLite(v21);
          }
          if ( (*(_DWORD *)(v13 + 4) & 0x80000001) != 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v14, *(_DWORD *)(v13 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          **(_QWORD **)(a2 + 24) = *(_QWORD *)(v17 + 264);
          goto LABEL_63;
        }
        v6 = -1073741128;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 1200907LL;
          goto LABEL_61;
        }
      }
    }
LABEL_62:
    v25 = v6;
LABEL_63:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v14 + 168));
    if ( v6 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v25 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 1200987LL);
    v7 = v25;
    LOBYTE(v22) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v25, v22, v25 >= 0);
    return v7;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200813LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1200814LL;
    goto LABEL_6;
  }
  return v7;
}
