/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C02191C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned int *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned int i; // ecx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r9
  PVOID *j; // r15
  unsigned int v18; // ecx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  PVOID v21; // rsi
  void *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  unsigned int v25; // ebx
  unsigned int v27; // [rsp+40h] [rbp-78h]
  __int64 v28; // [rsp+50h] [rbp-68h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v30; // [rsp+68h] [rbp-50h]
  __int64 v31; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v30 = 0LL;
  v4 = a2[23];
  v32 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v32,
                       &v28,
                       (__int64)&v33,
                       (__int64)&v31,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201470LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1201471LL;
    goto LABEL_76;
  }
  if ( v31 && (*(_WORD *)(v31 + 104) & 0x200) != 0 )
  {
    v8 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v8 >= 0x10 )
    {
      if ( *(_DWORD *)(v4 + 8) >= 0xCu )
      {
        v9 = (unsigned int *)a2[3];
        if ( *v9 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201511LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v7 = 1201512LL;
        }
        else
        {
          v10 = v9[1] - 1;
          if ( (unsigned int)v10 <= 0x1FFFFFFB && v8 >= 8 * v10 + 16 )
          {
            v11 = v32;
            NtfsAcquireSharedVcb(a1, v32, 1);
            for ( i = 0; ; ++i )
            {
              if ( i >= v9[1] )
              {
                NtfsReleaseVcb(a1, v11);
                *((_QWORD *)&v30 + 1) = v9;
                *(_QWORD *)&v30 = &P[1];
                P[1] = &P[1];
                v15 = NtfsIterateMft(
                        a1,
                        v11,
                        P,
                        1LL,
                        (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsLookupLcnWorker,
                        (__int64)P);
                if ( v15 == -1073741807 )
                  v15 = 0;
                v27 = v15;
                if ( v15 >= 0 )
                {
                  if ( P[1] == &P[1] )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 1201589LL);
                    v27 = -1073741809;
                  }
                  else
                  {
                    memset(v9, 0, *(unsigned int *)(v4 + 8));
                    *(_QWORD *)v9 = 16LL;
                    v9[2] = 16;
                    a2[7] = 16LL;
                    for ( j = (PVOID *)P[1]; j != &P[1]; j = (PVOID *)*j )
                    {
                      v18 = (*((unsigned __int16 *)j + 16) + 39) & 0xFFFFFFF8;
                      ++v9[1];
                      v9[2] += v18;
                      if ( v9[2] <= *(_DWORD *)(v4 + 8) )
                      {
                        if ( v5 )
                          v5 = (unsigned int *)((char *)v5 + *v5);
                        else
                          v5 = (unsigned int *)((char *)v9 + *v9);
                        *v5 = v18;
                        v5[1] = *((_DWORD *)j + 6);
                        *((_QWORD *)v5 + 1) = 0LL;
                        *((_QWORD *)v5 + 2) = j[2];
                        memmove(v5 + 6, j[5], *((unsigned __int16 *)j + 16));
                        *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)j + 16) >> 1) + 12) = 0;
                      }
                    }
                    if ( v5 )
                      *v5 = 0;
                    v19 = v9[2];
                    if ( (unsigned int)v19 > *(_DWORD *)(v4 + 8) )
                    {
                      v27 = -2147483643;
                      v19 = *(unsigned int *)(v4 + 8);
                    }
                    a2[7] = v19;
                  }
                }
                while ( 1 )
                {
                  v20 = P[1];
                  v21 = P[1];
                  if ( P[1] == &P[1] )
                    break;
                  v22 = (void *)*((_QWORD *)P[1] + 5);
                  if ( v22 )
                    ExFreePoolWithTag(v22, 0);
                  v23 = *v20;
                  v24 = (_QWORD *)v20[1];
                  if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v24 != v20 )
                    __fastfail(3u);
                  *v24 = v23;
                  *(_QWORD *)(v23 + 8) = v24;
                  ExFreePoolWithTag(v21, 0);
                }
                v25 = v27;
                if ( NtfsStatusDebugFlags
                  && v27 != 294
                  && v27
                  && v27 - 298 > 1
                  && v27 < 0xFFFFFFED
                  && v27 != -1073741608
                  && v27 != -1073741802
                  && v27 + 2147483643 > 1
                  && v27 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v27, 1201695LL);
                }
                LOBYTE(v16) = a2 != 0LL;
                NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v27, v16, (v27 & 0x80000000) == 0);
                return v25;
              }
              v13 = *(_QWORD *)&v9[2 * i + 2];
              if ( v13 < 0 || v13 >= *(_QWORD *)(v11 + 296) )
                break;
            }
            NtfsReleaseVcb(a1, v11);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201544LL);
            LOBYTE(v14) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v14, 0);
            if ( NtfsStatusDebugFlags )
            {
              v7 = 1201545LL;
              goto LABEL_76;
            }
            return 3221225485LL;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201529LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221225485LL;
          v7 = 1201530LL;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201498LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v7 = 1201499LL;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201492LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1201493LL;
    }
LABEL_76:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  v25 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201480LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1201481LL);
  return v25;
}
