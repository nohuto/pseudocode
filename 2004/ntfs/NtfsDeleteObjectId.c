/*
 * XREFs of NtfsDeleteObjectId @ 0x1C01120BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0112230 (NtfsDeleteObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r15
  unsigned int v9; // edi
  bool v10; // sf
  __int64 v12; // r8
  __int64 v13; // [rsp+80h] [rbp-50h] BYREF
  __int64 v14; // [rsp+88h] [rbp-48h] BYREF
  __int64 v15; // [rsp+E8h] [rbp+18h] BYREF
  __int64 v16; // [rsp+F0h] [rbp+20h] BYREF

  v4 = 0;
  v13 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v13,
                       &v16,
                       (__int64)&v14,
                       (__int64)&v15,
                       1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474889LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v12 = 3474890LL;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v12);
    return v9;
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3474899LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v12 = 3474900LL;
    goto LABEL_29;
  }
  if ( !*(_QWORD *)(v13 + 160) )
  {
    v9 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474910LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v12 = 3474911LL;
    goto LABEL_29;
  }
  v7 = v15;
  if ( !v15 || (*(_DWORD *)(v15 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v15 + 100);
    if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v8 = v16;
      v9 = NtfsDeleteObjectIdInternal(a1);
    }
    else
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3474944LL);
      v8 = v16;
      v7 = v15;
    }
    if ( (v9 & 0x80000000) == 0 )
      NtfsUpdateFileTimestampsForChange(v8, v7, 0LL);
    if ( v9 == -1073741072 )
      v9 = 0;
    if ( NtfsStatusDebugFlags )
    {
      v10 = (v9 & 0x80000000) != 0;
      if ( !v9 )
      {
LABEL_18:
        LOBYTE(v4) = !v10;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v9, v6, v4);
        return v9;
      }
      if ( v9 != 294
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 + 2147483643 > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v9, 3474971LL);
      }
    }
    v10 = (v9 & 0x80000000) != 0;
    goto LABEL_18;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474922LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 3474923LL;
    goto LABEL_29;
  }
  return v9;
}
