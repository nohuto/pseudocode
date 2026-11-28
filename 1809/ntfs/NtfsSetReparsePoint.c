/*
 * XREFs of NtfsSetReparsePoint @ 0x1C0202930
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

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r14
  ULONG BufferLength; // r12d
  BOOL v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16[9]; // [rsp+60h] [rbp-48h] BYREF
  int v17; // [rsp+B8h] [rbp+10h]
  __int64 v18; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v18, v16, (__int64)&v19, (__int64)&v15, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128967LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v7 = 4128973LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v7);
LABEL_34:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    return 3221225485LL;
  }
  v8 = v15;
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4128985LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128986LL);
    return 3221225485LL;
  }
  if ( (*(_WORD *)(v15 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4129011LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4129017LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_20:
    v14 = 0;
    goto LABEL_21;
  }
  v12 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4129032LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4129033LL;
    goto LABEL_19;
  }
  BufferLength = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129054LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v7 = 4129060LL;
    goto LABEL_33;
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v12, 1), v4 = 1, (*(_DWORD *)(v12 + 4) & 1) != 0) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v16[0], v19, 0);
      v10 = NtfsSetReparsePointInternal(a1, 0LL, 0LL, 0, BufferLength, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
      v17 = v10;
    }
    else
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4129105LL);
      v17 = -1073741202;
      v4 = 1;
      v12 = v18;
    }
    if ( v4 )
      ExReleaseResourceLite((PERESOURCE)(v12 + 2152));
    if ( v10 == 259 )
      return v10;
    v10 = v17;
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 4129146LL);
    v14 = v17 >= 0;
  }
  else
  {
    v10 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4129074LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225990LL, 4129080LL);
    v14 = 0;
  }
LABEL_21:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v10, v6, v14);
  return v10;
}
