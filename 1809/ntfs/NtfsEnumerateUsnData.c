/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C01DE674
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  unsigned __int16 *v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  __int64 v9; // r9
  SIZE_T v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // r8
  int v14; // [rsp+40h] [rbp-88h]
  int v15[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h] BYREF
  int v19; // [rsp+68h] [rbp-60h]
  unsigned int v20; // [rsp+6Ch] [rbp-5Ch]
  __int64 v21; // [rsp+70h] [rbp-58h]
  __int64 v22; // [rsp+78h] [rbp-50h]
  __int64 v23; // [rsp+80h] [rbp-48h]
  unsigned __int16 v24; // [rsp+88h] [rbp-40h]
  unsigned __int16 v25; // [rsp+8Ah] [rbp-3Eh]
  __int64 v26; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(unsigned __int16 **)(v4 + 32);
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v15, &v17, (__int64)&v16, (__int64)&v26, 0);
  if ( !v26 || (*(_WORD *)(v26 + 104) & 0x200) == 0 )
  {
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1200036LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1200037LL;
    goto LABEL_50;
  }
  v10 = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)v10 < 0x18 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200046LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1200047LL;
LABEL_50:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1200052LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1200053LL;
    goto LABEL_50;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200076LL);
    v14 = -1073741592;
    goto LABEL_42;
  }
  if ( (unsigned int)v10 < 0x20 )
    goto LABEL_31;
  v8 = v6[12];
  v7 = v6[13];
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200091LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200092LL);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_31:
    v23 = *(_QWORD *)v6;
    if ( (v23 & 0xFFFFFFFFFFFFuLL) < 0x10 )
    {
      WORD2(v23) = 0;
      LODWORD(v23) = 16;
    }
    v19 = *(_DWORD *)(v4 + 8) - 8;
    v18 = *(_QWORD *)(a2 + 112) + 8LL;
    v20 = 8;
    v21 = *((_QWORD *)v6 + 1);
    v22 = *((_QWORD *)v6 + 2);
    v24 = v8;
    v25 = v7;
    v14 = NtfsIterateMft(a1, v15[0], (__int64)NtfsReadUsnWorker, (__int64)&v18);
    if ( v14 == -1073741789 || v14 == -1073741807 && v20 != 8 )
      v14 = 0;
    if ( v14 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = v20;
      **(_QWORD **)(a2 + 112) = v23;
    }
LABEL_42:
    if ( NtfsStatusDebugFlags && v14 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v14, 1200165LL);
    v11 = v14;
    LOBYTE(v5) = v14 >= 0;
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v14, v9, v5);
    return v11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200101LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200102LL);
  return 3221225485LL;
}
