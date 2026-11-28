/*
 * XREFs of NtfsZeroRange @ 0x1C00AF36C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // ebp
  unsigned int v6; // eax
  __int64 *v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // r8
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 < 0x10 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193021LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1193022LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v11);
    }
  }
  else if ( v6 >= 0x18 && (v4 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v4 & 1) != 0) && *(_BYTE *)(a2 + 64) )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1193043LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1193044LL;
      goto LABEL_46;
    }
  }
  else
  {
    v7 = *(__int64 **)(a2 + 24);
    if ( *v7 < 0 || (v8 = v7[1], v8 < 0) || *v7 > v8 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193058LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1193059LL;
        goto LABEL_46;
      }
    }
    else if ( (unsigned int)NtfsDecodeFileObject(
                              a1,
                              *(_QWORD *)(v3 + 48),
                              (__int64)&v12,
                              &v15,
                              (__int64)&v14,
                              (__int64)&v13,
                              1) == 2 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
      {
        v9 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1193080LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1193081LL;
          goto LABEL_46;
        }
      }
      else if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193096LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1193097LL;
          goto LABEL_46;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
        v9 = NtfsZeroRangeInStream(a1, v7[1], v4);
        if ( v9 != 259 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( (v9 & 0x80000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v9, 1193136LL);
            NtfsRaiseStatusInternal(a1, v9, 0, 0, 1193136LL);
          }
          if ( NtfsStatusDebugFlags && v9 )
            NtfsStatusTraceAndDebugInternal(a1, v9, 1193132LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v9, 1u, 1);
        }
      }
    }
    else
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193074LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1193075LL;
        goto LABEL_46;
      }
    }
  }
  return v9;
}
