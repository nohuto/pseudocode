/*
 * XREFs of NtfsZeroRange @ 0x1C01F79C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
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
  __int64 v15; // r9
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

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
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225506LL, 1202663LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741790, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1202664LL;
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
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202678LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1202679LL;
          goto LABEL_45;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                (__int64)Context,
                                *(_QWORD *)(v5 + 48),
                                (__int64)&v17,
                                &v20,
                                (__int64)&v19,
                                (__int64)&v18,
                                1) == 2 )
      {
        if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1202700LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741662, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1202701LL;
            goto LABEL_45;
          }
        }
        else if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202716LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1202717LL;
            goto LABEL_45;
          }
        }
        else
        {
          v14 = v19;
          Context[58] = *(_DWORD *)(v18 + 100);
          v9 = NtfsZeroRangeInStream(Context, *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL), v14, v11, v11[1], v6);
          if ( v9 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( (v9 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, v9, 1202756LL);
              NtfsRaiseStatusInternal((__int64)Context, v9, 0, 0, 1202756LL);
            }
            if ( NtfsStatusDebugFlags && v9 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v9, 1202752LL);
            LOBYTE(v15) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, v9, v15, 1);
          }
        }
      }
      else
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202694LL);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, v13, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1202695LL;
          goto LABEL_45;
        }
      }
    }
  }
  else
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1202641LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1202642LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  return v9;
}
