/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C01F41EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned int *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned int i; // ecx
  __int64 v13; // rdx
  int v14; // eax
  __int64 *j; // r15
  unsigned int v16; // ecx
  __int64 v17; // rax
  _QWORD *v18; // rbx
  void *v19; // rsi
  void *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  int v24; // [rsp+40h] [rbp-78h]
  __int64 v25; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v26[12]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h] BYREF
  char v29; // [rsp+D8h] [rbp+20h] BYREF

  memset(v26, 0, 0x20uLL);
  v4 = *((_QWORD *)a2 + 23);
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v28,
                       &v25,
                       (__int64)&v29,
                       (__int64)&v27,
                       1) == 4 )
  {
    if ( v27 && (*(_WORD *)(v27 + 104) & 0x200) != 0 )
    {
      v8 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v8 >= 0x10 )
      {
        if ( *(_DWORD *)(v4 + 8) >= 0xCu )
        {
          v9 = (unsigned int *)*((_QWORD *)a2 + 3);
          if ( *v9 )
          {
            v6 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201322LL);
            NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
            if ( NtfsStatusDebugFlags )
            {
              v7 = 1201323LL;
              goto LABEL_75;
            }
          }
          else
          {
            v10 = v9[1] - 1;
            if ( (unsigned int)v10 > 0x1FFFFFFB || v8 < 8 * v10 + 16 )
            {
              v6 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201340LL);
              NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
              if ( NtfsStatusDebugFlags )
              {
                v7 = 1201341LL;
                goto LABEL_75;
              }
            }
            else
            {
              v11 = v28;
              NtfsAcquireSharedVcb(a1, v28, 1);
              for ( i = 0; ; ++i )
              {
                if ( i >= v9[1] )
                {
                  ExReleaseResourceLite((PERESOURCE)(v11 + 2160));
                  v26[0] = 0LL;
                  v26[3] = v9;
                  v26[2] = &v26[1];
                  v26[1] = &v26[1];
                  v14 = NtfsIterateMft(a1, v11, v26, 1LL, NtfsLookupLcnWorker, (__int64)v26);
                  if ( v14 == -1073741807 )
                    v14 = 0;
                  v24 = v14;
                  if ( v14 >= 0 )
                  {
                    if ( (_QWORD *)v26[1] == &v26[1] )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 1201400LL);
                      v24 = -1073741809;
                    }
                    else
                    {
                      memset(v9, 0, *(unsigned int *)(v4 + 8));
                      *(_QWORD *)v9 = 16LL;
                      v9[2] = 16;
                      *((_QWORD *)a2 + 7) = 16LL;
                      for ( j = (__int64 *)v26[1]; j != &v26[1]; j = (__int64 *)*j )
                      {
                        v16 = (*((unsigned __int16 *)j + 16) + 39) & 0xFFFFFFF8;
                        ++v9[1];
                        v9[2] += v16;
                        if ( v9[2] <= *(_DWORD *)(v4 + 8) )
                        {
                          if ( v5 )
                            v5 = (unsigned int *)((char *)v5 + *v5);
                          else
                            v5 = (unsigned int *)((char *)v9 + *v9);
                          *v5 = v16;
                          v5[1] = *((_DWORD *)j + 6);
                          *((_QWORD *)v5 + 1) = 0LL;
                          *((_QWORD *)v5 + 2) = j[2];
                          memmove(v5 + 6, (const void *)j[5], *((unsigned __int16 *)j + 16));
                          *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)j + 16) >> 1) + 12) = 0;
                        }
                      }
                      if ( v5 )
                        *v5 = 0;
                      v17 = v9[2];
                      if ( (unsigned int)v17 > *(_DWORD *)(v4 + 8) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1201474LL);
                        v24 = -2147483643;
                        v17 = *(unsigned int *)(v4 + 8);
                      }
                      *((_QWORD *)a2 + 7) = v17;
                    }
                  }
                  while ( 1 )
                  {
                    v18 = (_QWORD *)v26[1];
                    v19 = (void *)v26[1];
                    if ( (_QWORD *)v26[1] == &v26[1] )
                      break;
                    v20 = *(void **)(v26[1] + 40LL);
                    if ( v20 )
                      ExFreePoolWithTag(v20, 0);
                    v21 = *v18;
                    v22 = (_QWORD *)v18[1];
                    if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v22 != v18 )
                      __fastfail(3u);
                    *v22 = v21;
                    *(_QWORD *)(v21 + 8) = v22;
                    ExFreePoolWithTag(v19, 0);
                  }
                  if ( NtfsStatusDebugFlags && v24 )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 1201506LL);
                  v6 = v24;
                  NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0LL, v24 >= 0);
                  return v6;
                }
                v13 = *(_QWORD *)&v9[2 * i + 2];
                if ( v13 < 0 || v13 >= *(_QWORD *)(v11 + 296) )
                  break;
              }
              ExReleaseResourceLite((PERESOURCE)(v11 + 2160));
              v6 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201355LL);
              NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
              if ( NtfsStatusDebugFlags )
              {
                v7 = 1201356LL;
                goto LABEL_75;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201309LL);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v7 = 1201310LL;
            goto LABEL_75;
          }
        }
      }
      else
      {
        v6 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201303LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 1201304LL;
          goto LABEL_75;
        }
      }
    }
    else
    {
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201291LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1201292LL;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201281LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1201282LL;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    }
  }
  return v6;
}
