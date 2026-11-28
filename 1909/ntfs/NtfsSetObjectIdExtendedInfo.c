/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C020DA74
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C020DD10 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // rsi
  _BYTE v9[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 3473771LL);
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v11, &v10, (__int64)v9, (__int64)&v12, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 48 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
    {
      v5 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3473789LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3473790LL;
LABEL_35:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v6);
      }
    }
    else if ( *(_QWORD *)(v11 + 160) )
    {
      v7 = v12;
      if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
      {
        v5 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473812LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3473813LL;
          goto LABEL_35;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v12 + 100);
        if ( (*(_WORD *)(v7 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v5 = NtfsSetObjectIdExtendedInfoInternal(a1);
          if ( v5 >= 0 )
            NtfsUpdateFileTimestampsForChange(v10, v7);
        }
        else
        {
          v5 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3473846LL);
        }
        if ( NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v5, 3473849LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, v5, 1u, v5 >= 0);
      }
    }
    else
    {
      v5 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3473800LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3473801LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473779LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3473780LL;
      goto LABEL_35;
    }
  }
  return (unsigned int)v5;
}
