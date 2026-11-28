/*
 * XREFs of NtfsZeroRange @ 0x1C022FCD0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  __int64 v7; // rdx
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

  *(_DWORD *)(a1 + 8) |= 1u;
  LOBYTE(v4) = 0;
  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_DWORD *)(v7 + 16);
  if ( v8 >= 0x10 )
  {
    if ( v8 >= 0x18 && (v4 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v4 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1193139LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1193140LL;
        goto LABEL_51;
      }
    }
    else
    {
      v11 = *(__int64 **)(a2 + 24);
      if ( *v11 < 0 || (v12 = v11[1], v12 < 0) || *v11 > v12 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193154LL);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1193155LL;
          goto LABEL_51;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject(
                                a1,
                                *(_QWORD *)(v7 + 48),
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
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1193176LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1193177LL;
            goto LABEL_51;
          }
        }
        else if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193192LL);
          LOBYTE(v13) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v13, 0);
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1193193LL;
            goto LABEL_51;
          }
        }
        else
        {
          v14 = v19;
          *(_DWORD *)(a1 + 264) = *(_DWORD *)(v18 + 100);
          v9 = NtfsZeroRangeInStream(a1, *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL), v14, v11, v11[1], v4);
          if ( v9 != 259 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( (v9 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v9 < 0xFFFFFFED
                && v9 != -1073741802
                && v9 + 2147483643 > 1
                && v9 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v9, 1193232LL);
              }
              NtfsRaiseStatusInternal(a1, v9, 0, 0, 1193232LL);
            }
            if ( NtfsStatusDebugFlags && v9 != 294 && v9 && v9 - 298 > 1 )
              NtfsStatusTraceAndDebugInternal(a1, v9, 1193228LL);
            LOBYTE(v15) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v9, v15, 1);
          }
        }
      }
      else
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193170LL);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v13, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 1193171LL;
          goto LABEL_51;
        }
      }
    }
  }
  else
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193117LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1193118LL;
LABEL_51:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  return v9;
}
