/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C02075E8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  int v5; // ebx
  __int64 v6; // r8
  int v8; // edi
  unsigned int v9; // edi
  __int64 v10; // r8
  int v11; // r15d
  int v12; // ecx
  signed int v13; // eax
  _DWORD *v14; // r8
  int v15; // eax
  int v16; // [rsp+44h] [rbp-34h]
  __int64 v17; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v17,
                       &v20,
                       (__int64)&v18,
                       (__int64)&v19,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219506LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1219507LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v6);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)(v8 - 1) > 2 )
  {
    v11 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219532LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1219533LL;
      goto LABEL_13;
    }
    if ( v8 )
    {
      if ( !v19 || (*(_BYTE *)(v19 + 104) & 2) == 0 )
      {
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1219554LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1219555LL;
        goto LABEL_13;
      }
    }
    else if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1219543LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1219544LL;
      goto LABEL_6;
    }
    if ( v8 )
      NtfsAcquireExclusiveScbEx(a1, v18, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v18 + 168), v18, 0);
    v12 = *(_DWORD *)(v18 + 496);
    if ( (v12 & 0x10000) != 0 )
      v13 = -1073741202;
    else
      v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v16 = v13;
    if ( v13 >= 0 )
    {
      if ( (v12 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1219585LL);
        v16 = -1073741431;
      }
      else if ( (v12 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1219591LL);
        v16 = -1073741533;
      }
      else if ( *(__int16 *)(v18 + 444) < 0 )
      {
        v14 = (_DWORD *)*((_QWORD *)a2 + 3);
        if ( v8 )
        {
          v15 = 0x400000;
          if ( (-*(_DWORD *)(v18 + 436) & (unsigned int)(*v14 + *(_DWORD *)(v18 + 436) - 1)) < 0x400000 )
            v15 = -*(_DWORD *)(v18 + 436) & (*v14 + *(_DWORD *)(v18 + 436) - 1);
          *(_DWORD *)(v18 + 440) = v15;
        }
        if ( v11 )
        {
          *v14 = *(_DWORD *)(v18 + 440);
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1219601LL);
        v16 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 1219579LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 168), 0);
    if ( NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 1219643LL);
    v9 = v16;
    LOBYTE(v5) = v16 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v16, 1u, v5);
    return v9;
  }
  v9 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1219519LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1219520LL;
LABEL_13:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
