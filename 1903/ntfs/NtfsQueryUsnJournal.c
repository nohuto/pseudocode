/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C012F730
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r15
  __int64 v6; // r14
  __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // r8
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  char v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v2 = (_QWORD *)*((_QWORD *)a2 + 3);
  v4 = *((_QWORD *)a2 + 23);
  if ( !v2 )
  {
    v11 = *((_QWORD *)a2 + 1);
    if ( !v11 )
    {
      v12 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823049LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 2823050LL;
      goto LABEL_49;
    }
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
      v2 = *(_QWORD **)(v11 + 24);
    else
      v2 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v2 )
    {
      v12 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823043LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 2823044LL;
      goto LABEL_49;
    }
  }
  v6 = 56LL;
  if ( *(_DWORD *)(v4 + 8) < 0x38u )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823059LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 2823060LL;
    goto LABEL_49;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v15, &v17, (__int64)&v16, (__int64)&v14, 1);
  if ( !v14 )
  {
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823084LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 2823085LL;
    goto LABEL_49;
  }
  v7 = v15;
  NtfsAcquireSharedVcb(a1, v15, 1);
  v8 = *(_DWORD *)(v7 + 4);
  if ( (v8 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
    v12 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2823097LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 2823098LL;
    goto LABEL_49;
  }
  if ( (v8 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
    v12 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 2823108LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 2823109LL;
    goto LABEL_49;
  }
  if ( (v8 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
    v12 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226168LL, 2823115LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 2823116LL;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 40) + 168LL), *(_QWORD *)(v7 + 40), 0);
  *v2 = *(_QWORD *)(v7 + 1904);
  v2[1] = *(_QWORD *)(v7 + 1920);
  v2[2] = *(_QWORD *)(*(_QWORD *)(v7 + 40) + 32LL);
  v2[3] = *(_QWORD *)(v7 + 1912);
  v2[4] = 0x7FFFFFFFFFFF0000LL;
  v2[5] = *(_QWORD *)(v7 + 1888);
  v2[6] = *(_QWORD *)(v7 + 1896);
  if ( *(_DWORD *)(v4 + 8) >= 0x3Cu )
  {
    *((_DWORD *)v2 + 14) = 262146;
    v6 = 64LL;
    v9 = *(_DWORD *)(v4 + 8);
    if ( v9 < 0x40 )
    {
      v6 = 60LL;
    }
    else
    {
      *((_DWORD *)v2 + 15) = 0;
      v9 = *(_DWORD *)(v4 + 8);
    }
    if ( v9 >= 0x50 )
    {
      *((_DWORD *)v2 + 15) = 0;
      v2[8] = 0LL;
      v2[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 7952), 1u);
      if ( (*(_DWORD *)(v7 + 7928) & 1) != 0 )
      {
        *((_DWORD *)v2 + 15) |= 1u;
        v2[8] = *(_QWORD *)(v7 + 7936);
        v2[9] = *(_QWORD *)(v7 + 7944);
      }
      ExReleaseResourceLite((PERESOURCE)(v7 + 7952));
      v6 = 80LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v7 + 40) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
  *((_QWORD *)a2 + 7) = v6;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
