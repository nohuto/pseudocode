/*
 * XREFs of NtfsDeleteObjectId @ 0x1C012EEBC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r15
  unsigned int v9; // edi
  __int64 v11; // r8
  __int64 v12; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v12,
                       &v15,
                       (__int64)&v13,
                       (__int64)&v14,
                       1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474918LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v11 = 3474919LL;
LABEL_27:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v11);
    return v9;
  }
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3474928LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v11 = 3474929LL;
    goto LABEL_27;
  }
  if ( !*(_QWORD *)(v12 + 160) )
  {
    v9 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474939LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v11 = 3474940LL;
    goto LABEL_27;
  }
  v7 = v14;
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v14 + 100);
    if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v8 = v15;
      v9 = NtfsDeleteObjectIdInternal(a1);
    }
    else
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3474973LL);
      v7 = v14;
      v8 = v15;
    }
    if ( (v9 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForChange(v8, v7);
    if ( v9 == -1073741072 )
      v9 = 0;
    if ( NtfsStatusDebugFlags && v9 )
      NtfsStatusTraceAndDebugInternal(a1, v9, 3475000LL);
    LOBYTE(v4) = (v9 & 0x80000000) == 0;
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, v6, v4);
    return v9;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474951LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 3474952LL;
    goto LABEL_27;
  }
  return v9;
}
