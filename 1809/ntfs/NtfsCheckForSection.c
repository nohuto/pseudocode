/*
 * XREFs of NtfsCheckForSection @ 0x1C01DCAEC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0001A20 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  int v14; // [rsp+88h] [rbp+10h]
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v14 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                       (__int64)&v13,
                       &v12,
                       (__int64)&v15,
                       (__int64)&v16,
                       0) != 2 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229101LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1229102LL;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
      return v5;
    }
    return v5;
  }
  if ( !v16 || (*(_DWORD *)(v16 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v8 = v15;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v15 + 168), v15, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
    v9 = v15;
    v10 = *(_DWORD *)(v15 + 496);
    if ( (v10 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1229138LL);
      v14 = -1073741202;
    }
    else if ( (v10 & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1229149LL);
      v14 = -1073741533;
    }
    else
    {
      if ( !TxfCantFlushDefaultReaderImageSection(v15, MmFlushForDelete)
        && MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL), MmFlushForDelete) )
      {
        goto LABEL_29;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 1229158LL);
      v14 = -1073741757;
    }
    v9 = v15;
LABEL_29:
    NtfsDecrementScbCloseCount((volatile signed __int32 *)v9);
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
    if ( NtfsStatusDebugFlags && v14 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 1229168LL);
    v5 = v14;
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v14, v11, v14 >= 0);
    return v5;
  }
  v5 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229113LL);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 1229114LL;
    goto LABEL_12;
  }
  return v5;
}
