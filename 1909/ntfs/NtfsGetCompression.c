/*
 * XREFs of NtfsGetCompression @ 0x1C01805C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00DA1E4 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  _WORD *v5; // r12
  __int64 v6; // r15
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ebx
  __int16 v10; // ax
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE v14[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( v5 )
    goto LABEL_2;
  v12 = *((_QWORD *)a2 + 1);
  if ( !v12 )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1184913LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v13 = 1184914LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v13);
    return v9;
  }
  if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
    v5 = *(_WORD **)(v12 + 24);
  else
    v5 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v5 )
  {
    v9 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1184907LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v13 = 1184908LL;
    goto LABEL_45;
  }
LABEL_2:
  if ( *(_DWORD *)(v4 + 8) < 2u )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1184924LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v13 = 1184925LL;
    goto LABEL_45;
  }
  *v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v14, &v17, (__int64)&v15, (__int64)&v16, 1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1184939LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v13 = 1184941LL;
    goto LABEL_45;
  }
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1184952LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v13 = 1184953LL;
    goto LABEL_45;
  }
  v6 = v15;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v15 + 168), v15, 0);
  v7 = *(_DWORD *)(v6 + 496);
  if ( (v7 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    goto LABEL_36;
  }
  v8 = v7 & 0x1000000;
  v9 = v8 != 0 ? 0xC0000008 : 0;
  if ( v8 )
  {
LABEL_36:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v9, 1184964LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v9, 1184966LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, 1u, (v9 & 0x80000000) == 0);
    return v9;
  }
  if ( *(_DWORD *)(v6 + 240) == 160 && !*(_DWORD *)(v6 + 704) )
    NtfsUpdateIndexScbFromAttribute(a1, v6, 0LL, 0);
  v10 = (unsigned __int8)*(_WORD *)(v6 + 444);
  *v5 = v10;
  if ( v10 )
    *v5 = v10 + 1;
  *((_QWORD *)a2 + 7) = 2LL;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
