/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C02167D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r13
  int v5; // ebx
  _QWORD *v6; // r12
  unsigned __int16 v7; // di
  unsigned __int16 v8; // r15
  __int64 v9; // r9
  SIZE_T v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // r8
  bool v14; // sf
  int v15; // [rsp+40h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-80h] BYREF
  __int64 v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+58h] [rbp-70h] BYREF
  __int128 v19; // [rsp+60h] [rbp-68h] BYREF
  __int128 v20; // [rsp+70h] [rbp-58h]
  __int128 v21; // [rsp+80h] [rbp-48h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = *(_QWORD **)(v4 + 32);
  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v22 = 0LL;
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v16, &v18, (__int64)&v17, (__int64)&v22, 0);
  if ( !v22 || (*(_WORD *)(v22 + 104) & 0x200) == 0 )
  {
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1190511LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1190512LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v10 = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)v10 < 0x18 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190521LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1190522LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1190527LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1190528LL;
    goto LABEL_58;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v6, v10, 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    LODWORD(v10) = *(_DWORD *)(v4 + 16);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1190551LL);
    v15 = -1073741592;
LABEL_42:
    v11 = v15;
    if ( NtfsStatusDebugFlags && v15 != 294 )
    {
      v14 = v15 < 0;
      if ( !v15 )
      {
LABEL_53:
        LOBYTE(v5) = !v14;
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v15, v9, v5);
        return v11;
      }
      if ( (unsigned int)(v15 - 298) > 1
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741608
        && v15 != -1073741802
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1190640LL);
      }
    }
    v14 = v15 < 0;
    goto LABEL_53;
  }
  if ( (unsigned int)v10 < 0x20 )
    goto LABEL_31;
  v8 = *((_WORD *)v6 + 12);
  v7 = *((_WORD *)v6 + 13);
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190566LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1190567LL);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_31:
    *(_QWORD *)&v21 = *v6;
    if ( ((unsigned __int64)v21 & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(v21) = 0;
      LODWORD(v21) = 16;
    }
    DWORD2(v19) = *(_DWORD *)(v4 + 8) - 8;
    *(_QWORD *)&v19 = *(_QWORD *)(a2 + 112) + 8LL;
    HIDWORD(v19) = 8;
    v20 = *(_OWORD *)(v6 + 1);
    WORD4(v21) = v8;
    WORD5(v21) = v7;
    v15 = NtfsIterateMft(
            a1,
            v16,
            &v21,
            0LL,
            (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsReadUsnWorker,
            (__int64)&v19);
    if ( v15 == -1073741789 || v15 == -1073741807 && HIDWORD(v19) != 8 )
      v15 = 0;
    if ( v15 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = HIDWORD(v19);
      **(_QWORD **)(a2 + 112) = v21;
    }
    goto LABEL_42;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190576LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1190577LL);
  return 3221225485LL;
}
