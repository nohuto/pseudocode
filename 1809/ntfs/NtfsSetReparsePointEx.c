/*
 * XREFs of NtfsSetReparsePointEx @ 0x1C0202CFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePointEx(__int64 a1, _IRP *a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdi
  unsigned int v10; // edi
  __int64 v11; // r8
  __int64 v12; // r14
  unsigned int v13; // r12d
  __int64 v14; // r8
  BOOL v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17[9]; // [rsp+60h] [rbp-48h] BYREF
  int v18; // [rsp+B8h] [rbp+10h]
  __int64 v19; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v19, v17, (__int64)&v20, (__int64)&v16, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129252LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v7 = 4129258LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v7);
LABEL_34:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    return 3221225485LL;
  }
  v8 = v16;
  if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4129270LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129271LL);
    return 3221225485LL;
  }
  if ( (*(_WORD *)(v16 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4129296LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4129302LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_20:
    v15 = 0;
    goto LABEL_21;
  }
  v12 = v19;
  if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4129317LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4129318LL;
    goto LABEL_19;
  }
  v13 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129339LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v7 = 4129345LL;
    goto LABEL_33;
  }
  if ( !*((_QWORD *)a2 + 3) )
  {
    v10 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4129359LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v14 = 4129365LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(a1, v10, v14);
LABEL_41:
    v15 = 0;
    goto LABEL_21;
  }
  if ( v13 < 0x20 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4129371LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_41;
    v14 = 4129372LL;
    goto LABEL_40;
  }
  *((_QWORD *)a2 + 7) = 0LL;
  if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v12, 1), v4 = 1, (*(_DWORD *)(v12 + 4) & 1) != 0) )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v17[0], v20, 0);
    v10 = NtfsSetReparsePointInternal(
            a1,
            *((_QWORD *)a2 + 3) + 4LL,
            *((_QWORD *)a2 + 3) + 8LL,
            **((_DWORD **)a2 + 3),
            v13 - 32,
            (PREPARSE_DATA_BUFFER)(*((_QWORD *)a2 + 3) + 32LL));
    v18 = v10;
  }
  else
  {
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4129397LL);
    v18 = -1073741202;
    v4 = 1;
    v12 = v19;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v12 + 2152));
  if ( v10 == 259 )
    return v10;
  v10 = v18;
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 4129442LL);
  v15 = v18 >= 0;
LABEL_21:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v10, v6, v15);
  return v10;
}
