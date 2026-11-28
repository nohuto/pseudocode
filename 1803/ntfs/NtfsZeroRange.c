/*
 * XREFs of NtfsZeroRange @ 0x1C01D66A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *Context, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebp
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r9
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  Context[2] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  LOBYTE(v6) = 0;
  v8 = *(_DWORD *)(v5 + 16);
  if ( v8 >= 0x10 )
  {
    if ( v8 >= 0x18 && (v6 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v6 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1202201LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741790, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1202202LL;
        goto LABEL_45;
      }
    }
    else
    {
      v11 = *(__int64 **)(a2 + 24);
      if ( *v11 < 0 || (v12 = v11[1], v12 < 0) || *v11 > v12 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202216LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1202217LL;
          goto LABEL_45;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                (__int64)Context,
                                *(_QWORD *)(v5 + 48),
                                (__int64)&v18,
                                &v21,
                                (__int64)&v20,
                                (__int64)&v19,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1202238LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1202239LL;
            goto LABEL_45;
          }
        }
        else if ( v19 && (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202254LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1202255LL;
            goto LABEL_45;
          }
        }
        else
        {
          v14 = v20;
          Context[58] = *(_DWORD *)(v19 + 100);
          v15 = NtfsZeroRangeInStream((__int64)Context, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), v14, v11, v11[1], v6);
          v9 = v15;
          if ( v15 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( v15 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v15, 1202294LL);
              NtfsRaiseStatusInternal((__int64)Context, v9, 0, 0, 1202294LL);
            }
            if ( NtfsStatusDebugFlags && v15 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v15, 1202290LL);
            LOBYTE(v16) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, a2, v9, v16, 1);
          }
        }
      }
      else
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202232LL);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v13, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1202233LL;
          goto LABEL_45;
        }
      }
    }
  }
  else
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202179LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1202180LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  return v9;
}
