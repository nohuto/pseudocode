/*
 * XREFs of NtfsCheckForSection @ 0x1C01EF42C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00161F0 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, _IRP *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // rbx
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+98h] [rbp+10h]
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v12 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
                       (__int64)&v11,
                       &v10,
                       (__int64)&v13,
                       (__int64)&v14,
                       0) == 2 )
  {
    if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218444LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1218445LL;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v7 = v13;
      NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v13 + 168), v13, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
      v8 = v13;
      v9 = *(_DWORD *)(v13 + 496);
      if ( (v9 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218469LL);
        v12 = -1073741202;
      }
      else if ( (v9 & 0x40) != 0 || (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1218480LL);
        v12 = -1073741533;
      }
      else if ( TxfCantFlushDefaultReaderImageSection(v13, MmFlushForDelete)
             || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 272) + 16LL), MmFlushForDelete) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 1218489LL);
        v12 = -1073741757;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 196));
      NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v7 + 168));
      if ( NtfsStatusDebugFlags && v12 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1218499LL);
      v4 = v12;
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, 1u, v12 >= 0);
    }
  }
  else
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218432LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1218433LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v5);
    }
  }
  return v4;
}
