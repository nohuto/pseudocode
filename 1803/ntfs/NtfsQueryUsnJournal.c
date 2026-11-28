/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C0115E18
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r15
  unsigned int v8; // r14d
  __int64 v9; // r9
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v15; // r9
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  char v23; // [rsp+90h] [rbp+18h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = (_QWORD *)a2[3];
  v6 = a2[23];
  if ( !v4 )
  {
    v17 = a2[1];
    if ( !v17 )
    {
      v16 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2822899LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v18 = 2822900LL;
      goto LABEL_50;
    }
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v17 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v16 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2822893LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v18 = 2822894LL;
      goto LABEL_50;
    }
  }
  v8 = 56;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v16 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2822909LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 2822910LL;
    goto LABEL_50;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v22, &v24, (__int64)&v23, (__int64)&v21, 1);
  if ( !v21 )
  {
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2822934LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 2822935LL;
    goto LABEL_50;
  }
  v10 = v22;
  NtfsAcquireSharedVcb(a1, v22, 1);
  v11 = *(_DWORD *)(v10 + 4);
  if ( (v11 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v16 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2822947LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 2822948LL;
    goto LABEL_50;
  }
  if ( (v11 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v16 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 2822958LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741129, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 2822959LL;
    goto LABEL_50;
  }
  if ( (v11 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v16 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226168LL, 2822965LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741128, v15, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 2822966LL;
LABEL_50:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v18);
    return v16;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 40) + 168LL), *(_QWORD *)(v10 + 40), 0);
  *v4 = *(_QWORD *)(v10 + 1896);
  v4[1] = *(_QWORD *)(v10 + 1912);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v10 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v10 + 1904);
  v4[4] = 0x7FFFFFFFFFFF0000LL;
  v4[5] = *(_QWORD *)(v10 + 1880);
  v4[6] = *(_QWORD *)(v10 + 1888);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    *((_DWORD *)v4 + 14) = 262146;
    v8 = 64;
    v12 = *(_DWORD *)(v6 + 8);
    if ( v12 < 0x40 )
    {
      v8 = 60;
    }
    else
    {
      *((_DWORD *)v4 + 15) = 0;
      v12 = *(_DWORD *)(v6 + 8);
    }
    if ( v12 >= 0x50 )
    {
      *((_DWORD *)v4 + 15) = 0;
      v4[8] = 0LL;
      v4[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v10 + 7672), 1u);
      if ( (*(_DWORD *)(v10 + 7648) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v10 + 7656);
        v4[9] = *(_QWORD *)(v10 + 7664);
      }
      ExReleaseResourceLite((PERESOURCE)(v10 + 7672));
      v8 = 80;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 40) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
  LOBYTE(v13) = 1;
  a2[7] = v8;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v13, 1);
  return 0LL;
}
