/*
 * XREFs of NtfsSetObjectId @ 0x1C020DF38
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rsi
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 3473643LL);
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v12, &v11, (__int64)v10, (__int64)&v13, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 64 )
  {
    v5 = v12;
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3473666LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473667LL;
LABEL_36:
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473689LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 3473690LL;
          goto LABEL_36;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
        if ( (*(_BYTE *)(v8 + 104) & 0x10) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v6 = NtfsSetObjectIdInternal(a1, v11, v5, *(_OWORD **)(a2 + 24), 0);
          if ( v6 >= 0 )
            NtfsUpdateFileTimestampsForChange(v11, v8);
          NtfsCleanupTransaction(a1, v6, 0);
        }
        else
        {
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3473726LL);
        }
        if ( NtfsStatusDebugFlags && v6 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v6, 3473730LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v6, 1u, v6 >= 0);
      }
    }
    else
    {
      v6 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3473677LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473678LL;
        goto LABEL_36;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473656LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3473657LL;
      goto LABEL_36;
    }
  }
  return (unsigned int)v6;
}
