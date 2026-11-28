/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C021C48C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020AC6C (NtfsQueryDaxExtentsInternal.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, unsigned __int64 a2)
{
  __int64 v5; // rdi
  __int64 v6; // r9
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // r15
  int v10; // edx
  int v11; // edx
  unsigned int v13; // r12d
  _DWORD *v14; // rax
  __int128 *v15; // rcx
  __int64 v16; // r9
  char v17[4]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int DaxExtentsInternal; // [rsp+44h] [rbp-84h]
  _QWORD v19[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v20; // [rsp+58h] [rbp-70h] BYREF
  __int64 v21; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v22[3]; // [rsp+68h] [rbp-60h] BYREF
  __int128 v23; // [rsp+80h] [rbp-48h] BYREF
  __int64 v24; // [rsp+90h] [rbp-38h]

  v19[1] = a1;
  v22[1] = a2;
  v22[0] = 0LL;
  v21 = 0LL;
  v19[0] = 0LL;
  v20 = 0LL;
  v17[0] = 0;
  v23 = 0LL;
  v24 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 16) |= 0x20000000u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)v22, &v21, (__int64)v19, (__int64)&v20, 0);
  if ( NtfsEffectiveMode(a2) )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1221406LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221407LL;
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = v19[0];
  if ( (*(_DWORD *)(v19[0] + 184LL) & 0x20000) == 0 )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1221429LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221430LL;
    goto LABEL_54;
  }
  v10 = *(_DWORD *)(v19[0] + 496LL);
  if ( (v10 & 0x4000000) != 0 )
  {
    v7 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1221447LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221448LL;
    goto LABEL_54;
  }
  if ( (v10 & 0x40) != 0 )
  {
    v7 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1221453LL);
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221454LL;
    goto LABEL_54;
  }
  if ( (v10 & 0x10000) != 0 )
  {
    DaxExtentsInternal = -1073741202;
  }
  else
  {
    v11 = v10 & 0x1000000;
    DaxExtentsInternal = v11 != 0 ? 0xC0000008 : 0;
    if ( !v11 )
    {
      v13 = *(_DWORD *)(v5 + 8);
      if ( *(_DWORD *)(v5 + 16) >= 0x18u && v13 >= 4 )
      {
        v14 = NtfsMapUserBuffer(a2, 16);
        v17[0] = 1;
        v15 = *(__int128 **)(v5 + 32);
        v23 = *v15;
        v24 = *((_QWORD *)v15 + 2);
        v17[0] = 0;
        DaxExtentsInternal = NtfsQueryDaxExtentsInternal(
                               a1,
                               *(_FILE_OBJECT **)(v5 + 48),
                               v9,
                               (__int64 *)&v23,
                               v13,
                               v14,
                               (__int64 *)(a2 + 56),
                               v17);
        v7 = DaxExtentsInternal;
        if ( NtfsStatusDebugFlags
          && DaxExtentsInternal != 294
          && DaxExtentsInternal
          && DaxExtentsInternal - 298 > 1
          && DaxExtentsInternal < 0xFFFFFFED
          && DaxExtentsInternal != -1073741608
          && DaxExtentsInternal != -1073741802
          && DaxExtentsInternal + 2147483643 > 1
          && DaxExtentsInternal != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 1221536LL);
        }
        LOBYTE(v16) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, v16, (v7 & 0x80000000) == 0);
        return v7;
      }
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1221484LL);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1221485LL;
      goto LABEL_54;
    }
  }
  if ( NtfsStatusDebugFlags
    && (((DaxExtentsInternal - 294) & 0xFFFFFFFA) != 0 || DaxExtentsInternal == 295)
    && DaxExtentsInternal + 2147483643 > 1
    && DaxExtentsInternal != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, DaxExtentsInternal, 1221459LL);
  }
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, DaxExtentsInternal, v6, 0);
  if ( NtfsStatusDebugFlags
    && (((DaxExtentsInternal - 294) & 0xFFFFFFFA) != 0 || DaxExtentsInternal == 295)
    && DaxExtentsInternal + 2147483643 > 1
    && DaxExtentsInternal != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, DaxExtentsInternal, 1221460LL);
  }
  return DaxExtentsInternal;
}
