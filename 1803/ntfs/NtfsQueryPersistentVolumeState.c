/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C01C8C90
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C015C0A4 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int *v9; // rbx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r15
  unsigned int v14; // esi
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // r9
  __int64 v24; // [rsp+48h] [rbp-40h] BYREF
  __int64 v25; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v26[6]; // [rsp+58h] [rbp-30h] BYREF
  __int16 v27; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp+18h]
  __int64 v29; // [rsp+A8h] [rbp+20h] BYREF

  v27 = 0;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v29, v26, (__int64)&v25, (__int64)&v24, 0);
  v7 = *(_DWORD *)(v4 + 8);
  v8 = *(_DWORD *)(v4 + 16);
  v9 = (unsigned int *)a2[3];
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1214507LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1214508LL);
    return 3221225485LL;
  }
  if ( v8 < 0x10 || v7 < 0x10 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1214518LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1214519LL;
    goto LABEL_59;
  }
  if ( v9[2] != 1 )
  {
    v11 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1214524LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1214525LL;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( (*(_WORD *)(v24 + 104) & 0x200) == 0 )
  {
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1214534LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1214535LL;
    goto LABEL_59;
  }
  v13 = v29;
  NtfsAcquireSharedVcb(a1, v29, 1);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    v14 = v9[1];
    if ( (v14 & 0x17F) != 0 )
    {
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      NtfsGetVolumeInformation(a1, (struct _ERESOURCE *)v13, 0LL, &v27);
      if ( (v14 & 1) != 0 )
      {
        v15 = *v9;
        if ( (v27 & 0x80u) == 0 )
          v16 = v15 & 0xFFFFFFFE;
        else
          v16 = v15 | 1;
        *v9 = v16;
      }
      if ( (v14 & 2) != 0 )
      {
        v17 = *v9;
        if ( (v27 & 0x800) != 0 )
          v18 = v17 | 2;
        else
          v18 = v17 & 0xFFFFFFFD;
        *v9 = v18;
      }
      if ( (v14 & 0x10) != 0 )
      {
        v19 = *v9;
        if ( (v27 & 0x2000) != 0 )
          v20 = v19 | 0x10;
        else
          v20 = v19 & 0xFFFFFFEF;
        *v9 = v20;
      }
      if ( (v14 & 0x100) != 0 )
      {
        v21 = *v9;
        if ( (v27 & 0x400) != 0 )
          v22 = v21 | 0x100;
        else
          v22 = v21 & 0xFFFFFEFF;
        *v9 = v22;
      }
      a2[7] = 16LL;
      v28 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1214562LL);
      v28 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1214549LL);
    v28 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v29 + 2152));
  if ( NtfsStatusDebugFlags && v28 )
    NtfsStatusTraceAndDebugInternal(a1, v28, 1214641LL);
  LOBYTE(v23) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v28, v23, (v28 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v28 )
    NtfsStatusTraceAndDebugInternal(0LL, v28, 1214643LL);
  return v28;
}
