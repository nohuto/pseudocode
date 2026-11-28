/*
 * XREFs of NtfsSetReparsePointEx @ 0x1C021542C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePointEx(__int64 a1, _IRP *a2)
{
  char v4; // r15
  __int64 v5; // r13
  unsigned __int32 v6; // ebx
  __int64 v7; // r8
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // r8
  int v13[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v14[9]; // [rsp+60h] [rbp-48h] BYREF
  int v15; // [rsp+B8h] [rbp+10h]
  __int64 v16; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v16, v14, (__int64)&v17, (__int64)v13, 1)
     - 2 > 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129253LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4129259LL;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)v13;
  if ( *(_QWORD *)v13 && (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4129271LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129272LL);
    return v6;
  }
  if ( (*(_WORD *)(*(_QWORD *)v13 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4129297LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4129303LL;
    goto LABEL_6;
  }
  v10 = v16;
  if ( (*(_DWORD *)(v16 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4129318LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v7 = 4129319LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v6, v7);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, 1u, 0);
    return v6;
  }
  v11 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129340LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v12 = 4129346LL;
    goto LABEL_31;
  }
  if ( !*((_QWORD *)a2 + 3) )
  {
    v6 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4129360LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v12 = 4129366LL;
    goto LABEL_31;
  }
  if ( v11 < 0x20 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4129372LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v12 = 4129373LL;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(a1, v6, v12);
    goto LABEL_7;
  }
  *((_QWORD *)a2 + 7) = 0LL;
  if ( !*(_QWORD *)(v9 + 80) || (NtfsAcquireSharedVcb(a1, v10, 1), v4 = 1, (*(_DWORD *)(v10 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v14[0], v17, 0);
    v6 = NtfsSetReparsePointInternal(
           a1,
           (__int64)a2,
           v17,
           v9,
           (int *)(*((_QWORD *)a2 + 3) + 4LL),
           (_QWORD *)(*((_QWORD *)a2 + 3) + 8LL),
           **((_DWORD **)a2 + 3),
           v11 - 32,
           (PREPARSE_DATA_BUFFER)(*((_QWORD *)a2 + 3) + 32LL));
    v15 = v6;
  }
  else
  {
    v6 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4129398LL);
    v15 = -1073741202;
    v4 = 1;
    v10 = v16;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
  if ( v6 != 259 )
  {
    v6 = v15;
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 4129441LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, 1u, v15 >= 0);
  }
  return v6;
}
