/*
 * XREFs of NtfsCheckForSection @ 0x1C0215750
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0003490 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C0006A0C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsCheckForSection(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v13[7]; // [rsp+50h] [rbp-38h] BYREF
  int v14; // [rsp+98h] [rbp+10h]
  __int64 v15; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v14 = 0;
  v13[0] = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)v13,
                       &v12,
                       (__int64)&v15,
                       (__int64)&v16,
                       0) == 2 )
  {
    if ( v16 && (*(_DWORD *)(v16 + 4) & 0x2000) != 0 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218806LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1218807LL;
        goto LABEL_12;
      }
    }
    else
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218831LL);
        v14 = -1073741202;
      }
      else if ( (v10 & 0x40) != 0 || (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1218842LL);
        v14 = -1073741533;
      }
      else if ( TxfCantFlushDefaultReaderImageSection(v15, MmFlushForDelete)
             || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL), MmFlushForDelete) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 1218851LL);
        v14 = -1073741757;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 196));
      NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
      if ( NtfsStatusDebugFlags && v14 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 1218861LL);
      v5 = v14;
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, v11, v14 >= 0);
    }
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218794LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1218795LL;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
    }
  }
  return v5;
}
