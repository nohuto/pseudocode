/*
 * XREFs of NtfsSparseOverAllocate @ 0x1C022C874
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsSparseOverAllocate(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // r15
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
  bool v18; // sf
  int v19; // [rsp+44h] [rbp-34h]
  _QWORD v20[6]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v23, v20, (__int64)&v21, (__int64)&v22, 1) == 2 )
  {
    v8 = *(_DWORD *)(v5 + 16);
    if ( (unsigned int)(v8 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1220118LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1220119LL;
      goto LABEL_16;
    }
    v11 = *(_DWORD *)(v5 + 8);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1220131LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1220132LL;
      goto LABEL_16;
    }
    if ( v8 )
    {
      if ( !v22 || (*(_BYTE *)(v22 + 104) & 2) == 0 )
      {
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1220153LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1220154LL;
LABEL_16:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
        return v9;
      }
    }
    else if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1220142LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1220143LL;
      goto LABEL_24;
    }
    if ( v8 )
      NtfsAcquireExclusiveScbEx(a1, v21, 0);
    else
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v21 + 168), v21, 0);
    v13 = *(_DWORD *)(v21 + 496);
    if ( (v13 & 0x10000) != 0 )
      v14 = -1073741202;
    else
      v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v19 = v14;
    if ( v14 >= 0 )
    {
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1220184LL);
        v19 = -1073741431;
      }
      else if ( (v13 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1220190LL);
        v19 = -1073741533;
      }
      else if ( *(__int16 *)(v21 + 444) < 0 )
      {
        v15 = (_DWORD *)a2[3];
        if ( v8 )
        {
          v16 = 0x400000;
          if ( (-*(_DWORD *)(v21 + 436) & (unsigned int)(*(_DWORD *)(v21 + 436) + *v15 - 1)) < 0x400000 )
            v16 = -*(_DWORD *)(v21 + 436) & (*(_DWORD *)(v21 + 436) + *v15 - 1);
          *(_DWORD *)(v21 + 440) = v16;
        }
        if ( v11 )
        {
          *v15 = *(_DWORD *)(v21 + 440);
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1220200LL);
        v19 = -1073741811;
      }
    }
    else if ( NtfsStatusDebugFlags && (unsigned int)(v14 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 1220178LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 168), 0);
    v9 = v19;
    if ( NtfsStatusDebugFlags && v19 != 294 )
    {
      v18 = v19 < 0;
      if ( !v19 )
      {
LABEL_70:
        LOBYTE(v4) = !v18;
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v19, v17, v4);
        return v9;
      }
      if ( (unsigned int)(v19 - 298) > 1 && (unsigned int)(v19 + 2147483643) > 1 && v19 != 259 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 1220242LL);
    }
    v18 = v19 < 0;
    goto LABEL_70;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1220105LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v7 = 1220106LL;
LABEL_24:
  NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
  return 3221225485LL;
}
