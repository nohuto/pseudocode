/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C01FB534
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01FB7D0 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rsi
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 3473771LL);
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v12, &v11, (__int64)v10, (__int64)&v13, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 48 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3473789LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473790LL;
LABEL_35:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, v7);
      }
    }
    else if ( *(_QWORD *)(v12 + 160) )
    {
      v8 = v13;
      if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
      {
        v6 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473812LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 3473813LL;
          goto LABEL_35;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(v13 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v6 = NtfsSetObjectIdExtendedInfoInternal(a1);
          if ( v6 >= 0 )
            NtfsUpdateFileTimestampsForChange(v11, v8);
        }
        else
        {
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3473846LL);
        }
        if ( NtfsStatusDebugFlags && v6 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v6, 3473849LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v6, v5, v6 >= 0);
      }
    }
    else
    {
      v6 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3473800LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473801LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473779LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3473780LL;
      goto LABEL_35;
    }
  }
  return (unsigned int)v6;
}
