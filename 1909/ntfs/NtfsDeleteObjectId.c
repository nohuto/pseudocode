/*
 * XREFs of NtfsDeleteObjectId @ 0x1C014A030
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r15
  unsigned int v8; // edi
  __int64 v10; // r8
  __int64 v11; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v11,
                       &v14,
                       (__int64)&v12,
                       (__int64)&v13,
                       1)
     - 2 > 1 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474888LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 3474889LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
    return v8;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3474898LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 3474899LL;
    goto LABEL_23;
  }
  if ( !*(_QWORD *)(v11 + 160) )
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474909LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v10 = 3474910LL;
    goto LABEL_23;
  }
  v6 = v13;
  if ( !v13 || (*(_DWORD *)(v13 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
    if ( (*(_WORD *)(v6 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v7 = v14;
      v8 = NtfsDeleteObjectIdInternal(a1);
    }
    else
    {
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3474943LL);
      v6 = v13;
      v7 = v14;
    }
    if ( (v8 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForChange(v7, v6);
    if ( v8 == -1073741072 )
      v8 = 0;
    if ( NtfsStatusDebugFlags && v8 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 3474970LL);
    LOBYTE(v4) = (v8 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, v4);
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474921LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 3474922LL;
    goto LABEL_23;
  }
  return v8;
}
