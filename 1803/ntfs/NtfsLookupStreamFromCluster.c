/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C01C3CC4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // rsi
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  unsigned int *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned int i; // ecx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  __int64 j; // r15
  unsigned int v19; // ecx
  __int64 v20; // rax
  _QWORD *v21; // rbx
  void *v22; // rsi
  void *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  int v27; // [rsp+40h] [rbp-78h]
  __int64 v28; // [rsp+50h] [rbp-68h] BYREF
  __int64 v29[12]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+20h] BYREF

  v4 = a2[23];
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v31,
                       &v28,
                       (__int64)&v32,
                       (__int64)&v30,
                       1) == 4 )
  {
    if ( v30 && (*(_WORD *)(v30 + 104) & 0x200) != 0 )
    {
      v9 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v9 >= 0x10 )
      {
        if ( *(_DWORD *)(v4 + 8) >= 0xCu )
        {
          v10 = (unsigned int *)a2[3];
          if ( *v10 )
          {
            v7 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210016LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
            if ( NtfsStatusDebugFlags )
            {
              v8 = 1210017LL;
              goto LABEL_75;
            }
          }
          else
          {
            v11 = v10[1] - 1;
            if ( (unsigned int)v11 > 0x1FFFFFFB || v9 < 8 * v11 + 16 )
            {
              v7 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210034LL);
              LOBYTE(v6) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
              if ( NtfsStatusDebugFlags )
              {
                v8 = 1210035LL;
                goto LABEL_75;
              }
            }
            else
            {
              v12 = v31;
              NtfsAcquireSharedVcb(a1, v31, 1);
              for ( i = 0; ; ++i )
              {
                if ( i >= v10[1] )
                {
                  ExReleaseResourceLite((PERESOURCE)(v12 + 2152));
                  memset(v29, 0, 0x20uLL);
                  v29[3] = (__int64)v10;
                  v29[2] = (__int64)&v29[1];
                  v29[1] = (__int64)&v29[1];
                  v16 = NtfsIterateMft(a1, v12, (__int64)NtfsLookupLcnWorker, (__int64)v29);
                  if ( v16 == -1073741807 )
                    v16 = 0;
                  v27 = v16;
                  if ( v16 >= 0 )
                  {
                    if ( (__int64 *)v29[1] == &v29[1] )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 1210094LL);
                      v27 = -1073741809;
                    }
                    else
                    {
                      memset(v10, 0, *(unsigned int *)(v4 + 8));
                      *(_QWORD *)v10 = 16LL;
                      v10[2] = 16;
                      a2[7] = 16LL;
                      for ( j = v29[1]; (__int64 *)j != &v29[1]; j = *(_QWORD *)j )
                      {
                        v19 = (*(unsigned __int16 *)(j + 32) + 39) & 0xFFFFFFF8;
                        ++v10[1];
                        v10[2] += v19;
                        if ( v10[2] <= *(_DWORD *)(v4 + 8) )
                        {
                          if ( v5 )
                            v5 = (unsigned int *)((char *)v5 + *v5);
                          else
                            v5 = (unsigned int *)((char *)v10 + *v10);
                          *v5 = v19;
                          v5[1] = *(_DWORD *)(j + 24);
                          *((_QWORD *)v5 + 1) = 0LL;
                          *((_QWORD *)v5 + 2) = *(_QWORD *)(j + 16);
                          memmove(v5 + 6, *(const void **)(j + 40), *(unsigned __int16 *)(j + 32));
                          *((_WORD *)v5 + ((unsigned __int64)*(unsigned __int16 *)(j + 32) >> 1) + 12) = 0;
                        }
                      }
                      if ( v5 )
                        *v5 = 0;
                      v20 = v10[2];
                      if ( (unsigned int)v20 > *(_DWORD *)(v4 + 8) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1210168LL);
                        v27 = -2147483643;
                        v20 = *(unsigned int *)(v4 + 8);
                      }
                      a2[7] = v20;
                    }
                  }
                  while ( 1 )
                  {
                    v21 = (_QWORD *)v29[1];
                    v22 = (void *)v29[1];
                    if ( (__int64 *)v29[1] == &v29[1] )
                      break;
                    v23 = *(void **)(v29[1] + 40);
                    if ( v23 )
                      ExFreePoolWithTag(v23, 0);
                    v24 = *v21;
                    v25 = (_QWORD *)v21[1];
                    if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v25 != v21 )
                      __fastfail(3u);
                    *v25 = v24;
                    *(_QWORD *)(v24 + 8) = v25;
                    ExFreePoolWithTag(v22, 0);
                  }
                  if ( NtfsStatusDebugFlags && v27 )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v27, 1210200LL);
                  v7 = v27;
                  LOBYTE(v17) = a2 != 0LL;
                  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v27, v17, v27 >= 0);
                  return v7;
                }
                v14 = *(_QWORD *)&v10[2 * i + 2];
                if ( v14 < 0 || v14 >= *(_QWORD *)(v12 + 288) )
                  break;
              }
              ExReleaseResourceLite((PERESOURCE)(v12 + 2152));
              v7 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210049LL);
              LOBYTE(v15) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v15, 0);
              if ( NtfsStatusDebugFlags )
              {
                v8 = 1210050LL;
                goto LABEL_75;
              }
            }
          }
        }
        else
        {
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1210003LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1210004LL;
            goto LABEL_75;
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209997LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1209998LL;
          goto LABEL_75;
        }
      }
    }
    else
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1209985LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1209986LL;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209975LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1209976LL;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
