/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C000DD28
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScbInternal @ 0x1C0019B50 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 */

void __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  _BYTE *v11; // r12
  __int64 v12; // rsi
  char v13; // al
  __int64 v14; // rcx
  bool v15; // zf
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // edx
  int v24; // r9d
  __int64 v25; // r14
  int v26; // edx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // r15
  signed __int64 v30; // rdx
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rax
  signed __int64 v35; // rcx
  bool v36; // zf
  signed __int64 v37; // r14
  __int64 v38; // [rsp+38h] [rbp-70h]
  __int128 v40; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+60h] [rbp-48h]

  v11 = a7;
  v12 = *(_QWORD *)(a3 + 184);
  v38 = v12;
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (*a7 & 0x20) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 48) + 80LL) |= 0x1000u;
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x800) == 0 )
      {
        v13 = a7[1];
        if ( (v13 & 0x20) != 0 )
        {
          if ( (v13 & 2) != 0 )
          {
            v15 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          else
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 0LL);
            if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0
              && ((*(_DWORD *)(a4 + 496) & 0x10000) != 0
               || (v14 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 48LL)) == 0
               || *(_QWORD *)(v14 + 168) != *(_QWORD *)(a4 + 168)) )
            {
              NtfsSnapshotScbInternal(a1, a4, 0LL);
            }
            a7[1] |= 2u;
            v15 = (*(_DWORD *)(a4 + 184) & 0x2000) == 0;
          }
          if ( v15 )
          {
            NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0LL);
            v40 = *(_OWORD *)(a4 + 24);
            v41 = *(_QWORD *)(a4 + 40);
            if ( (*a2 & 2) == 0 )
            {
              v17 = *((_QWORD *)&v40 + 1);
              if ( a6 > *(_QWORD *)(a4 + 32) )
                v17 = a6;
              *((_QWORD *)&v40 + 1) = v17;
            }
            v18 = a5;
            v41 = a5;
            LOBYTE(v16) = 1;
            NtfsWriteFileSizes(a1, a4, (unsigned int)&v40, v16, 1, 1);
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
LABEL_21:
            FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
            if ( (*a2 & 2) != 0 || (v19 = *(_QWORD *)(a4 + 32), a6 <= v19) )
            {
LABEL_23:
              if ( v18 <= *(_QWORD *)(a4 + 32) )
              {
                if ( v18 <= *(_QWORD *)(a4 + 40) )
                  goto LABEL_30;
                if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496485LL);
                v20 = *(_DWORD *)(a4 + 184);
                if ( (v20 & 0x20000) == 0 )
                  goto LABEL_29;
                v35 = *(_QWORD *)(a4 + 448);
                if ( v35 >= v18 )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v18 )
                  {
LABEL_29:
                    *(_QWORD *)(a4 + 40) = v18;
                    goto LABEL_30;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v37 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v37 < v35 )
                    {
                      if ( (v20 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496485LL);
                      *(_QWORD *)(a4 + 448) = v37;
                    }
                    goto LABEL_29;
                  }
                  if ( (v20 & 0x200) == 0 )
                  {
LABEL_106:
                    *(_QWORD *)(a4 + 448) = v18;
                    goto LABEL_29;
                  }
                  v36 = v35 == v18;
                }
                else
                {
                  v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                }
                if ( !v36 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496485LL);
                goto LABEL_106;
              }
              if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496477LL);
              v24 = *(_DWORD *)(a4 + 184);
              if ( (v24 & 0x20000) == 0 )
              {
LABEL_40:
                *(_QWORD *)(a4 + 40) = *(_QWORD *)(a4 + 32);
LABEL_30:
                v40 = *(_OWORD *)(a4 + 24);
                v41 = *(_QWORD *)(a4 + 40);
                v21 = *(_QWORD *)(v38 + 48);
                v22 = *(_QWORD *)(v21 + 40);
                if ( v22 && *(_QWORD *)(v22 + 8) && (*v11 & 2) != 0 )
                  NtfsSetBothCacheSizes(a1, v21, &v40, a4);
                FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
                return;
              }
              v30 = *(_QWORD *)(a4 + 448);
              v31 = *(_QWORD *)(a4 + 32);
              if ( v30 >= v31 )
              {
                if ( *(_QWORD *)(a4 + 40) <= v31 )
                  goto LABEL_40;
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v33 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v33 >= v30 )
                    goto LABEL_40;
                  if ( (v24 & 0x200) != 0 && v30 != v33 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496477LL);
                  v34 = (*(_QWORD *)(a4 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_89:
                  *(_QWORD *)(a4 + 448) = v34;
                  goto LABEL_40;
                }
                if ( (v24 & 0x200) == 0 )
                {
LABEL_88:
                  v34 = *(_QWORD *)(a4 + 32);
                  goto LABEL_89;
                }
                v32 = v30 == v31;
              }
              else
              {
                v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              }
              if ( !v32 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496477LL);
              goto LABEL_88;
            }
            v23 = *(_DWORD *)(a4 + 184);
            if ( (v23 & 0x20000) == 0 || v19 >= a6 )
              goto LABEL_35;
            v25 = *(_QWORD *)(a4 + 448);
            if ( a6 < v25 )
              v25 = a6;
            if ( v25 <= *(_QWORD *)(a4 + 40) )
            {
LABEL_35:
              *(_QWORD *)(a4 + 32) = a6;
              goto LABEL_23;
            }
            if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496473LL);
            v26 = *(_DWORD *)(a4 + 184);
            if ( (v26 & 0x20000) != 0 )
            {
              v27 = *(_QWORD *)(a4 + 448);
              if ( v27 < v25 )
              {
                v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                goto LABEL_67;
              }
              if ( *(_QWORD *)(a4 + 40) > v25 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
                {
                  if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v26 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496473LL);
                    *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v29 < v27 )
                    {
                      if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496473LL);
                      *(_QWORD *)(a4 + 448) = v29;
                    }
                  }
                  goto LABEL_71;
                }
                if ( (v26 & 0x200) == 0 )
                  goto LABEL_70;
                v28 = v27 == v25;
LABEL_67:
                if ( !v28 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496473LL);
LABEL_70:
                *(_QWORD *)(a4 + 448) = v25;
              }
            }
LABEL_71:
            *(_QWORD *)(a4 + 40) = v25;
            v11 = a7;
            goto LABEL_35;
          }
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
      }
      v18 = a5;
      goto LABEL_21;
    }
  }
}
