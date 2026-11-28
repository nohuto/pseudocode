/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C01F45E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(_QWORD *a1, _IRP *a2)
{
  __int64 v4; // r15
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // edi
  unsigned int v9; // edi
  __int64 v10; // r8
  int v11; // r15d
  int v13; // ecx
  signed int v14; // eax
  _DWORD *v15; // r8
  int v16; // eax
  __int64 v17; // r9
  int v18; // [rsp+44h] [rbp-34h]
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v19,
                       &v22,
                       (__int64)&v20,
                       (__int64)&v21,
                       1) == 2 )
  {
    v8 = *(_DWORD *)(v4 + 16);
    if ( (unsigned int)(v8 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1230480LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1230481LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    v11 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225507LL, 1230493LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1230494LL;
      goto LABEL_16;
    }
    if ( v8 )
    {
      if ( !v21 || (*(_BYTE *)(v21 + 104) & 2) == 0 )
      {
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1230515LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1230516LL;
        goto LABEL_16;
      }
    }
    else if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1230504LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1230505LL;
      goto LABEL_24;
    }
    if ( v8 )
      NtfsAcquireExclusiveScbEx(a1, v20, 0);
    else
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v20 + 168), v20, 0);
    v13 = *(_DWORD *)(v20 + 496);
    if ( (v13 & 0x10000) != 0 )
      v14 = -1073741202;
    else
      v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v18 = v14;
    if ( v14 >= 0 )
    {
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1230546LL);
        v18 = -1073741431;
      }
      else if ( (v13 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1230552LL);
        v18 = -1073741533;
      }
      else if ( *(__int16 *)(v20 + 444) < 0 )
      {
        v15 = (_DWORD *)*((_QWORD *)a2 + 3);
        if ( v8 )
        {
          v16 = 0x400000;
          if ( (-*(_DWORD *)(v20 + 436) & (unsigned int)(*v15 + *(_DWORD *)(v20 + 436) - 1)) < 0x400000 )
            v16 = -*(_DWORD *)(v20 + 436) & (*v15 + *(_DWORD *)(v20 + 436) - 1);
          *(_DWORD *)(v20 + 440) = v16;
        }
        if ( v11 )
        {
          *v15 = *(_DWORD *)(v20 + 440);
          *((_QWORD *)a2 + 7) = 4LL;
        }
        else
        {
          *((_QWORD *)a2 + 7) = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1230562LL);
        v18 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 1230540LL);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v20 + 168), 0);
    if ( NtfsStatusDebugFlags && v18 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v18, 1230604LL);
    v9 = v18;
    LOBYTE(v5) = v18 >= 0;
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, v17, v5);
    return v9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1230467LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v7 = 1230468LL;
LABEL_24:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
  return 3221225485LL;
}
