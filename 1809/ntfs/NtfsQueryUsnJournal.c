/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C00E81F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r15
  __int64 v8; // r14
  __int64 v9; // r9
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r9
  __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  char v23; // [rsp+90h] [rbp+18h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = (_QWORD *)*((_QWORD *)a2 + 3);
  v6 = *((_QWORD *)a2 + 23);
  if ( !v4 )
  {
    v15 = *((_QWORD *)a2 + 1);
    if ( !v15 )
    {
      v16 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2822927LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 2822928LL;
      goto LABEL_49;
    }
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v15 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v16 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2822921LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 2822922LL;
      goto LABEL_49;
    }
  }
  v8 = 56LL;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v16 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2822937LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 2822938LL;
    goto LABEL_49;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v22, &v24, (__int64)&v23, (__int64)&v21, 1);
  if ( !v21 )
  {
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2822962LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 2822963LL;
    goto LABEL_49;
  }
  v10 = v22;
  NtfsAcquireSharedVcb(a1, v22, 1);
  v11 = *(_DWORD *)(v10 + 4);
  if ( (v11 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v16 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2822975LL);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v18, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 2822976LL;
    goto LABEL_49;
  }
  if ( (v11 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v16 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 2822986LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 2822987LL;
    goto LABEL_49;
  }
  if ( (v11 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
    v16 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226168LL, 2822993LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 2822994LL;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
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
    v8 = 64LL;
    v12 = *(_DWORD *)(v6 + 8);
    if ( v12 < 0x40 )
    {
      v8 = 60LL;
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
      ExAcquireResourceSharedLite((PERESOURCE)(v10 + 7952), 1u);
      if ( (*(_DWORD *)(v10 + 7928) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v10 + 7936);
        v4[9] = *(_QWORD *)(v10 + 7944);
      }
      ExReleaseResourceLite((PERESOURCE)(v10 + 7952));
      v8 = 80LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 40) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
  LOBYTE(v13) = 1;
  *((_QWORD *)a2 + 7) = v8;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v13, 1);
  return 0LL;
}
