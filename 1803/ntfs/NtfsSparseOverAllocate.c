/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C01D3484
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r15
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r8
  int v9; // edi
  unsigned int v10; // edi
  __int64 v11; // r8
  int v12; // r15d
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

  v4 = a2[23];
  v5 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v19,
                       &v22,
                       (__int64)&v20,
                       (__int64)&v21,
                       1) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1228657LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1228658LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)(v9 - 1) > 2 )
  {
    v12 = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)(v12 - 1) <= 2 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1228683LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1228684LL;
      goto LABEL_13;
    }
    if ( v9 )
    {
      if ( !v21 || (*(_BYTE *)(v21 + 104) & 2) == 0 )
      {
        v10 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1228705LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 1228706LL;
        goto LABEL_13;
      }
    }
    else if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1228694LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1228695LL;
      goto LABEL_6;
    }
    if ( v9 )
      NtfsAcquireExclusiveScbEx(a1, v20, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v20 + 168), v20, 0);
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1228736LL);
        v18 = -1073741431;
      }
      else if ( (v13 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1228742LL);
        v18 = -1073741533;
      }
      else if ( *(__int16 *)(v20 + 444) < 0 )
      {
        v15 = (_DWORD *)a2[3];
        if ( v9 )
        {
          v16 = 0x400000;
          if ( (-*(_DWORD *)(v20 + 436) & (unsigned int)(*v15 + *(_DWORD *)(v20 + 436) - 1)) < 0x400000 )
            v16 = -*(_DWORD *)(v20 + 436) & (*v15 + *(_DWORD *)(v20 + 436) - 1);
          *(_DWORD *)(v20 + 440) = v16;
        }
        if ( v12 )
        {
          *v15 = *(_DWORD *)(v20 + 440);
          a2[7] = 4LL;
        }
        else
        {
          a2[7] = 0LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1228752LL);
        v18 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 1228730LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 168), 0);
    if ( NtfsStatusDebugFlags && v18 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 1228794LL);
    v10 = v18;
    LOBYTE(v5) = v18 >= 0;
    LOBYTE(v17) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v18, v17, v5);
    return v10;
  }
  v10 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1228670LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return v10;
  v11 = 1228671LL;
LABEL_13:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
