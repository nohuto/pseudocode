/*
 * XREFs of NtfsSetReparsePoint @ 0x1C0157020
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // r14
  ULONG BufferLength; // r12d
  unsigned int v9; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  int v13[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v14[9]; // [rsp+60h] [rbp-48h] BYREF
  int v15; // [rsp+B8h] [rbp+10h]
  __int64 v16; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v16, v14, (__int64)&v17, (__int64)v13, 1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128968LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_44;
    v11 = 4128974LL;
    goto LABEL_24;
  }
  v6 = *(_QWORD *)v13;
  if ( !*(_QWORD *)v13 || (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(*(_QWORD *)v13 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4129012LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_44;
      v11 = 4129018LL;
      goto LABEL_24;
    }
    v7 = v16;
    if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0 )
    {
      BufferLength = *(_DWORD *)(v5 + 16);
      if ( *(_DWORD *)(v5 + 8) )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129055LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v12 = 4129061LL;
      }
      else
      {
        if ( *(_QWORD *)(a2 + 24) )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( !*(_QWORD *)(v6 + 80) || (NtfsAcquireSharedVcb(a1, v7, 1), v4 = 1, (*(_DWORD *)(v7 + 4) & 1) != 0) )
          {
            *(_DWORD *)(a1 + 4) |= 0x10000u;
            NtfsAcquireFcbWithPaging(a1, v14[0], v17, 0);
            v9 = NtfsSetReparsePointInternal(
                   a1,
                   a2,
                   v17,
                   v6,
                   0LL,
                   0LL,
                   0,
                   BufferLength,
                   *(PREPARSE_DATA_BUFFER *)(a2 + 24));
            v15 = v9;
          }
          else
          {
            v9 = -1073741202;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4129106LL);
            v15 = -1073741202;
            v4 = 1;
            v7 = v16;
          }
          if ( v4 )
            ExReleaseResourceLite((PERESOURCE)(v7 + 2160));
          if ( v9 != 259 )
          {
            v9 = v15;
            if ( NtfsStatusDebugFlags && v15 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 4129147LL);
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v15, 1u, v15 >= 0);
          }
          return v9;
        }
        v9 = -1073741306;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4129075LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v12 = 4129081LL;
      }
      NtfsStatusTraceAndDebugInternal(a1, v9, v12);
LABEL_44:
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v9, 1u, 0);
      return v9;
    }
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4129033LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_44;
    v11 = 4129034LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(a1, v9, v11);
    goto LABEL_44;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4128986LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128987LL);
  return v9;
}
