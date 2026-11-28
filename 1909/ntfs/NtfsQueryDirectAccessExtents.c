/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C01F7224
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C01E447C (NtfsQueryDaxExtentsInternal.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, __int64 *a2)
{
  __int64 *v4; // r13
  __int64 v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // r8
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v12; // r12d
  _DWORD *v13; // rax
  __int128 *v14; // rcx
  unsigned int v15; // [rsp+40h] [rbp-78h]
  int v16; // [rsp+40h] [rbp-78h]
  __int64 v17; // [rsp+48h] [rbp-70h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h] BYREF
  __int128 v20; // [rsp+60h] [rbp-58h] BYREF
  __int64 v21; // [rsp+70h] [rbp-48h]
  __int64 v22; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(v22) = 0;
  v4 = a2 + 7;
  a2[7] = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  v5 = a2[23];
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v19, &v18, (__int64)&v23, (__int64)&v17, 0);
  if ( NtfsEffectiveMode((__int64)a2) )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1221013LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1221014LL;
LABEL_43:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v8 = v23;
  if ( (*(_DWORD *)(v23 + 184) & 0x20000) == 0 )
  {
    v6 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1221036LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1221037LL;
    goto LABEL_43;
  }
  v9 = *(_DWORD *)(v23 + 496);
  if ( (v9 & 0x4000000) != 0 )
  {
    v6 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221054LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1221055LL;
    goto LABEL_43;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v6 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1221060LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741533, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1221061LL;
    goto LABEL_43;
  }
  if ( (v9 & 0x10000) != 0 )
  {
    v10 = 3221226094LL;
    v15 = -1073741202;
  }
  else
  {
    if ( (v9 & 0x1000000) != 0 )
    {
      v10 = 3221225480LL;
      v15 = -1073741816;
    }
    else
    {
      v15 = 0;
      v10 = 0LL;
    }
    if ( (int)v10 >= 0 )
    {
      v12 = *(_DWORD *)(v5 + 8);
      if ( *(_DWORD *)(v5 + 16) >= 0x18u && v12 >= 4 )
      {
        v13 = NtfsMapUserBuffer((__int64)a2, 16);
        LOBYTE(v22) = 1;
        v14 = *(__int128 **)(v5 + 32);
        v20 = *v14;
        v21 = *((_QWORD *)v14 + 2);
        LOBYTE(v22) = 0;
        v16 = NtfsQueryDaxExtentsInternal(a1, *(_FILE_OBJECT **)(v5 + 48), v8, (__int64 *)&v20, v12, v13, v4, &v22);
        if ( NtfsStatusDebugFlags && v16 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 1221143LL);
        v6 = v16;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v16, a2 != 0LL, v16 >= 0);
        return v6;
      }
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221091LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1221092LL;
      goto LABEL_43;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v10, 1221066LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v15, 1u, (v15 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1221067LL);
  return v15;
}
