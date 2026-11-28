/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C01F1104
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  unsigned __int16 *v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  SIZE_T v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // r8
  int v13; // [rsp+40h] [rbp-88h]
  __int64 v14; // [rsp+48h] [rbp-80h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v16; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v17[13]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  memset(v17, 0, 0x30uLL);
  v6 = *(unsigned __int16 **)(v4 + 32);
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v14, &v16, (__int64)v15, (__int64)&v18, 0);
  if ( !v18 || (*(_WORD *)(v18 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1190407LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1190408LL;
    goto LABEL_50;
  }
  v9 = *(unsigned int *)(v4 + 16);
  if ( (unsigned int)v9 < 0x18 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190417LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1190418LL;
LABEL_50:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1190423LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1190424LL;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v6, v9, 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    LODWORD(v9) = *(_DWORD *)(v4 + 16);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1190447LL);
    v13 = -1073741592;
    goto LABEL_42;
  }
  if ( (unsigned int)v9 < 0x20 )
    goto LABEL_31;
  v8 = v6[12];
  v7 = v6[13];
  if ( v8 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190462LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1190463LL);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_31:
    v17[4] = *(_QWORD *)v6;
    if ( (v17[4] & 0xFFFFFFFFFFFFuLL) < 0x10 )
    {
      WORD2(v17[4]) = 0;
      LODWORD(v17[4]) = 16;
    }
    LODWORD(v17[1]) = *(_DWORD *)(v4 + 8) - 8;
    v17[0] = *(_QWORD *)(a2 + 112) + 8LL;
    HIDWORD(v17[1]) = 8;
    v17[2] = *((_QWORD *)v6 + 1);
    v17[3] = *((_QWORD *)v6 + 2);
    LOWORD(v17[5]) = v8;
    WORD1(v17[5]) = v7;
    v13 = NtfsIterateMft(
            a1,
            v14,
            &v17[4],
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsReadUsnWorker,
            (__int64)v17);
    if ( v13 == -1073741789 || v13 == -1073741807 && HIDWORD(v17[1]) != 8 )
      v13 = 0;
    if ( v13 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = HIDWORD(v17[1]);
      **(_QWORD **)(a2 + 112) = v17[4];
    }
LABEL_42:
    if ( NtfsStatusDebugFlags && v13 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1190536LL);
    v10 = v13;
    LOBYTE(v5) = v13 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v13, 1u, v5);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1190472LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1190473LL);
  return 3221225485LL;
}
