/*
 * XREFs of NtfsSetCompression @ 0x1C00F87A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsEnforceReservation @ 0x1C00061B0 (NtfsEnforceReservation.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00062B4 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0006324 (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseAllResources @ 0x1C00090C4 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     NtfsDeletePreciseReservation @ 0x1C0042844 (NtfsDeletePreciseReservation.c)
 *     NtfsTelemetryCompression @ 0x1C00F9388 (NtfsTelemetryCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsDeleteReservedBitmap @ 0x1C015E740 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, unsigned __int64 a2)
{
  BOOLEAN v4; // r15
  __int64 v5; // rax
  __int64 v6; // r12
  _WORD *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // rbx
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // ecx
  _WORD *v18; // r15
  volatile signed __int32 *v19; // rbx
  DWORD v20; // ecx
  __int16 v21; // r12
  unsigned __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r12
  __int64 v25; // r15
  BOOLEAN v26; // bl
  int v27; // ebx
  __int64 v28; // r8
  unsigned int j; // eax
  __int64 v30; // rcx
  _DWORD *v31; // rbx
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // edx
  _QWORD *v38; // rbx
  _QWORD *v39; // rcx
  __int64 v40; // rdi
  int v41; // ebx
  unsigned int v42; // ebx
  __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // r8
  __int64 v47; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C8h]
  __int64 v49; // [rsp+28h] [rbp-C0h]
  __int16 v50; // [rsp+40h] [rbp-A8h]
  unsigned int v51; // [rsp+40h] [rbp-A8h]
  unsigned int v52; // [rsp+40h] [rbp-A8h]
  __int64 v53; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-98h] BYREF
  __int64 v55; // [rsp+60h] [rbp-88h] BYREF
  __int64 v56; // [rsp+68h] [rbp-80h]
  LARGE_INTEGER v57; // [rsp+70h] [rbp-78h] BYREF
  __int64 v58; // [rsp+78h] [rbp-70h] BYREF
  unsigned int v59; // [rsp+80h] [rbp-68h]
  unsigned int v60; // [rsp+84h] [rbp-64h]
  __int64 v61; // [rsp+88h] [rbp-60h]
  __int64 v62; // [rsp+90h] [rbp-58h]
  __int64 v63; // [rsp+98h] [rbp-50h]
  __int64 v64; // [rsp+A0h] [rbp-48h]
  char v66; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v67; // [rsp+108h] [rbp+20h]

  v4 = 0;
  v58 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v55 = 0LL;
  v57.QuadPart = 0LL;
  v50 = 0;
  v66 = 0;
  v62 = 0LL;
  v61 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = v5 - 72;
  v56 = v5 - 72;
  v7 = *(_WORD **)(a2 + 24);
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185665LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1185666LL;
    goto LABEL_233;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v58,
                       &v54,
                       (__int64)&v53,
                       (__int64)&v55,
                       0)
     - 2 > 1
    || (*(_DWORD *)(v54 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185680LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1185681LL;
    goto LABEL_233;
  }
  v9 = v58;
  if ( (*(_DWORD *)(v58 + 24) & 0x40000) != 0 )
  {
    v42 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1185690LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v47 = 1185691LL;
      goto LABEL_186;
    }
    return v42;
  }
  if ( v55 && (*(_DWORD *)(v55 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185702LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1185703LL;
    goto LABEL_233;
  }
  if ( !*v7 )
    goto LABEL_8;
  if ( (dword_1C0096350 & 0x400) != 0 )
  {
    v42 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226534LL, 1185715LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v47 = 1185716LL;
      goto LABEL_186;
    }
    return v42;
  }
  if ( (unsigned __int16)(*v7 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185736LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1185737LL;
LABEL_233:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v46);
    return 3221225485LL;
  }
  v50 = 1;
  if ( !*(_BYTE *)(v58 + 776) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1185730LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1185731LL);
    return 3221225488LL;
  }
LABEL_8:
  if ( (*(_DWORD *)(v58 + 4) & 0x2000000) == 0 )
  {
    v10 = v53;
    if ( !*(_QWORD *)(v53 + 16) )
      goto LABEL_21;
    v11 = v54;
    v12 = 0LL;
    if ( *(_WORD *)v54 == 1794 )
    {
      v12 = v54;
    }
    else if ( *(_QWORD *)(v54 + 16) )
    {
      v12 = *(_QWORD *)(v54 + 168);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2168LL)) )
      {
        if ( v4 )
        {
          v59 = 0;
          for ( i = 0; ; ++i )
          {
            v59 = i;
            if ( i >= 2 )
              goto LABEL_20;
            v14 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v14 || v14 == v11 )
              break;
          }
          *(_QWORD *)(a1 + 8LL * i + 40) = v11;
LABEL_20:
          v66 = 1;
          v6 = v56;
LABEL_21:
          NtfsAcquireExclusiveScbEx(a1, v10, 0);
          v16 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 320LL);
          if ( v16 && (*(_DWORD *)(v16 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v55) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863958LL, 1185774LL);
            v67 = -1072103338;
            goto LABEL_154;
          }
          v17 = *(_DWORD *)(v10 + 496);
          if ( (v17 & 0x10000) != 0 )
          {
            v51 = -1073741202;
          }
          else
          {
            if ( (v17 & 0x1000000) == 0 )
            {
              v18 = (_WORD *)(v10 + 444);
              if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v28 = 1185791LL;
                  goto LABEL_83;
                }
              }
              else
              {
                if ( (v17 & 0x400000) == 0 )
                {
                  if ( *(_DWORD *)(v10 + 240) == 160 && !*(_DWORD *)(v10 + 704) )
                    NtfsUpdateIndexScbFromAttribute(a1);
                  if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
                  {
                    NtfsChangeAttributeCompression(a1, v50 | *v18 & 0xFF00);
                    v67 = 0;
                    goto LABEL_154;
                  }
                  v19 = (volatile signed __int32 *)(v10 + 184);
                  if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
                    NtfsUpdateScbFromAttribute(a1, v10, 0LL);
                  v67 = NtfsEnforceReservation(a1, v10);
                  if ( (v67 & 0x80000000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && v67 < 0xFFFFFFED
                      && v67 != -1073741802
                      && v67 + 2147483643 > 1
                      && v67 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v67, 1185847LL);
                    }
                    goto LABEL_154;
                  }
                  v20 = *(_DWORD *)(v6 + 8);
                  if ( v20 == -1 )
                  {
                    if ( (*(_DWORD *)(v10 + 496) & 0x40000) != 0 )
                      goto LABEL_36;
                    v21 = v50;
                    if ( v50 )
                    {
                      if ( !*(_QWORD *)(v10 + 264) )
                        NtfsCreateInternalAttributeStream(a1, v10, 0, 0, 0LL, 0LL);
                      NtfsChangeAttributeCompression(a1, v50 | *v18 & 0xFF00);
                      *(_QWORD *)(v10 + 448) = *(_QWORD *)(v10 + 40);
                      if ( (*v19 & 0x80000) == 0 )
                        _InterlockedOr(v19, 0x80000u);
                    }
                    else
                    {
                      if ( !*(_BYTE *)v18 )
                        goto LABEL_36;
                      if ( (*v19 & 0x80000) != 0 )
                        _InterlockedAnd(v19, 0xFFF7FFFF);
                    }
                    *(_DWORD *)(v10 + 496) |= 0x40000u;
                    v23 = v56;
                    *(_DWORD *)(v56 + 8) = 0;
                    *(_DWORD *)(v23 + 16) = 0;
                    v20 = 0;
                    v9 = v58;
                    v10 = v53;
                  }
                  else
                  {
                    v21 = v50;
                    if ( v50 )
                    {
                      v23 = v56;
                    }
                    else
                    {
                      if ( (*v19 & 0x80000) != 0 )
                      {
                        _InterlockedAnd(v19, 0xFFF7FFFF);
                        v23 = v56;
                        *(_DWORD *)(v56 + 8) = 0;
                        *(_DWORD *)(v23 + 16) = 0;
                        v20 = 0;
                        v9 = v58;
                        v10 = v53;
                      }
                      else
                      {
                        v23 = v56;
                      }
                      if ( !*(_BYTE *)v18 )
                        goto LABEL_36;
                    }
                  }
                  v57.LowPart = v20;
                  v57.HighPart = *(_DWORD *)(v23 + 16);
                  if ( *(_DWORD *)(v23 + 24) > 5u )
                  {
                    NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v10 + 32));
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1185983LL);
                    v67 = -1073741697;
                    goto LABEL_154;
                  }
                  if ( (*v19 & 8) == 0 )
                  {
                    v62 = *(_QWORD *)(v10 + 456);
                    NtfsReleaseAllResources(a1, v23, 0LL);
                    v66 = 0;
                    LOBYTE(v49) = 1;
                    LOBYTE(Timeout) = 1;
                    v22 = a2;
                    v27 = NtfsFlushStreamThroughCache(a1, a2, v10, &v57, (__int64)Timeout, v49, &v66);
                    v67 = v27;
                    NtfsAcquireExclusiveScbEx(a1, v10, 0);
                    if ( v27 < 0 )
                      goto LABEL_38;
                    v61 = *(_QWORD *)(v10 + 456);
                  }
                  if ( v21 )
                  {
                    if ( NtfsTelemetryGuard(0x200u) )
                      NtfsTelemetryCompression(v9, v55 + 16, v62, v61);
                    goto LABEL_36;
                  }
                  if ( v66 || !*(_QWORD *)(v10 + 16) )
                    goto LABEL_127;
                  v24 = v54;
                  v25 = 0LL;
                  v26 = 0;
                  if ( *(_WORD *)v54 == 1794 )
                  {
                    v25 = v54;
                  }
                  else if ( *(_QWORD *)(v54 + 16) )
                  {
                    v25 = *(_QWORD *)(v54 + 168);
                  }
                  while ( 1 )
                  {
                    if ( (*(_DWORD *)(v25 + 16) & 0x200) == 0
                      || a1
                      && ((*(_DWORD *)(a1 + 12) & 0x40000000) != 0
                       || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) != 0)
                      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2168LL)) )
                    {
                      if ( v26 )
                      {
                        v60 = 0;
                        for ( j = 0; ; ++j )
                        {
                          v60 = j;
                          if ( j >= 2 )
                            break;
                          v30 = *(_QWORD *)(a1 + 8LL * j + 40);
                          if ( !v30 || v30 == v24 )
                          {
                            *(_QWORD *)(a1 + 8LL * j + 40) = v24;
                            break;
                          }
                        }
LABEL_126:
                        v66 = 1;
LABEL_127:
                        NtfsAcquireExclusiveScbEx(a1, v10, 0);
                        v31 = (_DWORD *)(v10 + 496);
                        v32 = *(_DWORD *)(v10 + 496);
                        if ( (v32 & 0x10000) != 0 )
                        {
                          v52 = -1073741202;
                          goto LABEL_131;
                        }
                        if ( (v32 & 0x1000000) != 0 )
                        {
                          v52 = -1073741816;
LABEL_131:
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, v52, 1186057LL);
                          v67 = v52;
LABEL_154:
                          v10 = v53;
LABEL_37:
                          v22 = a2;
LABEL_38:
                          if ( *(_DWORD *)(v56 + 8) != -1 )
                          {
                            if ( *(_BYTE *)(v10 + 444) )
                            {
                              if ( (*(_DWORD *)(v10 + 184) & 0x80000) == 0 )
                                _InterlockedOr((volatile signed __int32 *)(v10 + 184), 0x80000u);
                              v10 = v53;
                            }
                            *(_DWORD *)(v10 + 496) &= ~0x40000u;
                          }
                          if ( v66 )
                          {
                            v37 = 0;
                            v38 = (_QWORD *)(a1 + 40);
                            v39 = (_QWORD *)(a1 + 40);
                            v40 = 2LL;
                            while ( *v39 != v54 )
                            {
                              ++v37;
                              ++v39;
                              if ( v37 >= 2 )
                              {
                                if ( a1 && *(_DWORD *)(a1 + 20) )
                                {
                                  v45 = 0;
                                  while ( *v38 && *v38 != v54 )
                                  {
                                    ++v45;
                                    ++v38;
                                    if ( v45 >= 2 )
                                      goto LABEL_158;
                                  }
                                  *(_QWORD *)(a1 + 8LL * v45 + 40) = v54;
                                }
                                else
                                {
                                  v44 = v54;
                                  if ( *(_WORD *)v54 != 1794 )
                                    v44 = *(_QWORD *)(v54 + 168);
                                  ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
                                  if ( a1 )
                                  {
                                    do
                                    {
                                      if ( *v38 == v54 )
                                        *v38 = 0LL;
                                      ++v38;
                                      --v40;
                                    }
                                    while ( v40 );
                                  }
                                }
                                break;
                              }
                            }
                          }
LABEL_158:
                          v41 = v67;
                          if ( NtfsStatusDebugFlags
                            && v67
                            && v67 != 294
                            && v67 - 298 > 1
                            && v67 < 0xFFFFFFED
                            && v67 != -1073741608
                            && v67 != -1073741802
                            && v67 + 2147483643 > 1
                            && v67 != 259 )
                          {
                            NtfsStatusTraceAndDebugInternal(a1, v67, 1186342LL);
                          }
                          LOBYTE(v15) = v22 != 0;
                          NtfsExtendedCompleteRequestInternal(a1, v22, v41, v15, v41 >= 0);
                          v42 = v67;
                          if ( NtfsStatusDebugFlags
                            && v67
                            && v67 != 294
                            && v67 - 298 > 1
                            && v67 < 0xFFFFFFED
                            && v67 != -1073741608
                            && v67 != -1073741802
                            && v67 + 2147483643 > 1
                            && v67 != 259 )
                          {
                            v47 = 1186343LL;
LABEL_186:
                            NtfsStatusTraceAndDebugInternal(0LL, v42, v47);
                          }
                          return v42;
                        }
                        if ( (*(_DWORD *)(v10 + 184) & 8) == 0 )
                        {
                          if ( (signed __int64)(-*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32)
                                                                         + *(_DWORD *)(v10 + 436)
                                                                         - 1)) < *(_QWORD *)(v10 + 24) )
                          {
                            v63 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
                            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
                          }
                          if ( *(__int16 *)(v10 + 444) < 0 )
                          {
                            v33 = *(_QWORD *)(v10 + 448);
                            if ( v33 <= *(_QWORD *)(v10 + 40) )
                              v33 = *(_QWORD *)(v10 + 40);
                            v34 = *(_QWORD *)(v10 + 24);
                            if ( (__int64)(-*(_DWORD *)(v10 + 436) & (unsigned __int64)(*(_DWORD *)(v10 + 436) - 1 + v33)) < v34 )
                            {
                              v64 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
                              NtfsDeleteAllocation(a1, (v34 >> *(_BYTE *)(v9 + 488)) - 1, 1, 1);
                            }
                          }
                          if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
                          {
                            v35 = *(_QWORD *)(v10 + 168);
                            v36 = *(_QWORD *)(v10 + 456);
                            if ( *(_QWORD *)(v35 + 160) != v36 )
                            {
                              *(_QWORD *)(v35 + 160) = v36;
                              *(_DWORD *)(*(_QWORD *)(v10 + 168) + 184LL) |= 0x40000000u;
                            }
                          }
                          if ( (*(_DWORD *)(v10 + 184) & 1) == 0 )
                            _InterlockedOr((volatile signed __int32 *)(v10 + 184), 1u);
                          v10 = v53;
                        }
                        NtfsChangeAttributeCompression(a1, *(_WORD *)(v10 + 444) & 0xFF00);
                        *(_QWORD *)(v10 + 448) = 0LL;
                        if ( *(_QWORD *)(v10 + 584) )
                        {
                          if ( *(__int16 *)(v10 + 444) < 0 )
                            NtfsDeletePreciseReservation(v10);
                          else
                            NtfsDeleteReservedBitmap(v10);
                        }
                        *v31 &= ~0x40000u;
LABEL_36:
                        v67 = 0;
                        goto LABEL_37;
                      }
                    }
                    else
                    {
                      if ( v26 )
                        ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
                      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v25 + 96) + 9712LL), Executive, 0, 0, 0LL);
                    }
                    v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 1u);
                    if ( !v26 )
                      goto LABEL_126;
                  }
                }
                if ( NtfsStatusDebugFlags )
                {
                  v28 = 1185799LL;
LABEL_83:
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v28);
                }
              }
              v67 = -1073741808;
              goto LABEL_154;
            }
            v51 = -1073741816;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v51, 1185779LL);
          v67 = v51;
          goto LABEL_154;
        }
      }
      else
      {
        if ( v4 )
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
      if ( !v4 )
        goto LABEL_20;
    }
  }
  v42 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1185747LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v47 = 1185748LL;
    goto LABEL_186;
  }
  return v42;
}
