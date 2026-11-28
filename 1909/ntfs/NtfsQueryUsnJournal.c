/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C00FF4D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r15
  __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // eax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // r8
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF
  char v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v2 = (_QWORD *)*((_QWORD *)a2 + 3);
  v4 = *((_QWORD *)a2 + 23);
  if ( !v2 )
  {
    v12 = *((_QWORD *)a2 + 1);
    if ( !v12 )
    {
      v13 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823059LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 2823060LL;
      goto LABEL_49;
    }
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
      v2 = *(_QWORD **)(v12 + 24);
    else
      v2 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v2 )
    {
      v13 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823053LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 2823054LL;
      goto LABEL_49;
    }
  }
  v6 = 56LL;
  if ( *(_DWORD *)(v4 + 8) < 0x38u )
  {
    v13 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823069LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 2823070LL;
    goto LABEL_49;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v16, &v18, (__int64)&v17, (__int64)&v15, 1);
  if ( !v15 )
  {
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823094LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 2823095LL;
    goto LABEL_49;
  }
  v8 = v16;
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb(a1, v16, v7);
  v9 = *(_DWORD *)(v8 + 4);
  if ( (v9 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2823107LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 2823108LL;
    goto LABEL_49;
  }
  if ( (v9 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
    v13 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 2823118LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 2823119LL;
    goto LABEL_49;
  }
  if ( (v9 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
    v13 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226168LL, 2823125LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 2823126LL;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 168LL), *(_QWORD *)(v8 + 40), 0);
  *v2 = *(_QWORD *)(v8 + 1904);
  v2[1] = *(_QWORD *)(v8 + 1920);
  v2[2] = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 32LL);
  v2[3] = *(_QWORD *)(v8 + 1912);
  v2[4] = 0x7FFFFFFFFFFF0000LL;
  v2[5] = *(_QWORD *)(v8 + 1888);
  v2[6] = *(_QWORD *)(v8 + 1896);
  if ( *(_DWORD *)(v4 + 8) >= 0x3Cu )
  {
    *((_DWORD *)v2 + 14) = 262146;
    v6 = 64LL;
    v10 = *(_DWORD *)(v4 + 8);
    if ( v10 < 0x40 )
    {
      v6 = 60LL;
    }
    else
    {
      *((_DWORD *)v2 + 15) = 0;
      v10 = *(_DWORD *)(v4 + 8);
    }
    if ( v10 >= 0x50 )
    {
      *((_DWORD *)v2 + 15) = 0;
      v2[8] = 0LL;
      v2[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 7952), 1u);
      if ( (*(_DWORD *)(v8 + 7928) & 1) != 0 )
      {
        *((_DWORD *)v2 + 15) |= 1u;
        v2[8] = *(_QWORD *)(v8 + 7936);
        v2[9] = *(_QWORD *)(v8 + 7944);
      }
      ExReleaseResourceLite((PERESOURCE)(v8 + 7952));
      v6 = 80LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
  *((_QWORD *)a2 + 7) = v6;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
