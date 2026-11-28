/*
 * XREFs of NtfsQueryFileLayout @ 0x1C00CB284
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00CBCC8 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00CC230 (NtfsTelemetryQueryFileLayout.c)
 *     NtOfsFreeReadContext @ 0x1C011CF88 (NtOfsFreeReadContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseIndexCcb @ 0x1C016273C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0168578 (NtfsAcquireIndexCcb.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // r13
  volatile void *v5; // rbx
  _QWORD *v6; // r12
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // r14
  unsigned int v10; // ecx
  unsigned int *PoolWithTag; // rdi
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // ecx
  void *v15; // rcx
  PVOID v16; // rax
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rsi
  unsigned int i; // ecx
  unsigned int v22; // esi
  unsigned int j; // edx
  unsigned int v24; // ecx
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // r10
  unsigned int v27; // edx
  unsigned __int64 v28; // r8
  unsigned int v29; // eax
  unsigned int m; // edx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // r10d
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // ebx
  __int64 v45; // r8
  char v46; // [rsp+40h] [rbp-F8h]
  int v47; // [rsp+44h] [rbp-F4h]
  char v48; // [rsp+48h] [rbp-F0h]
  __int64 v49; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int k; // [rsp+58h] [rbp-E0h]
  unsigned int n; // [rsp+5Ch] [rbp-DCh]
  __int64 v52; // [rsp+60h] [rbp-D8h] BYREF
  PVOID P; // [rsp+68h] [rbp-D0h]
  __int64 v54; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD v55[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-68h] BYREF
  _OWORD v57[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v58; // [rsp+F8h] [rbp-40h]
  unsigned int v60; // [rsp+150h] [rbp+18h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v49 = 0LL;
  v56 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  memset(v55, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(v2 + 112);
  v7 = 0;
  v60 = 0;
  v46 = 0;
  v48 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v49,
                       &v56,
                       (__int64)&v54,
                       (__int64)&v52,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200346LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v45 = 1200347LL;
    goto LABEL_167;
  }
  v9 = v52;
  if ( !v52 || (*(_WORD *)(v52 + 104) & 0x200) == 0 )
  {
    v43 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1200356LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1200357LL);
    return v43;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200369LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v45 = 1200370LL;
    goto LABEL_167;
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x10u )
  {
    if ( *(_BYTE *)(v2 + 64) )
    {
      BYTE1(v55[4]) = 1;
      ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
      BYTE1(v55[4]) = 0;
      v10 = *(_DWORD *)(v4 + 16);
    }
    else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200404LL);
      v47 = -1073741592;
      goto LABEL_137;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x6646744Eu);
    P = PoolWithTag;
    BYTE1(v55[4]) = 1;
    memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
    BYTE1(v55[4]) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
    {
      memset(v57, 0, sizeof(v57));
      v58 = 0LL;
      NtfsAcquireIndexCcb(v54, v9, v57);
      v48 = 1;
    }
    v13 = PoolWithTag[1];
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || PoolWithTag[2] == 1) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v17 = 1200470LL;
        goto LABEL_41;
      }
      if ( (v13 & 0xC) == 8 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v17 = 1200482LL;
        goto LABEL_41;
      }
      v14 = PoolWithTag[2];
      if ( v14 )
      {
        v18 = v14 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              v20 = *PoolWithTag;
              if ( (unsigned int)v20 < 0xFFFFFFFB && *(unsigned int *)(v4 + 16) >= (unsigned __int64)(4 * v20 + 16) )
              {
                for ( i = 0; ; ++i )
                {
                  if ( i >= (unsigned int)v20 )
                  {
                    v7 = 4 * v20;
                    goto LABEL_120;
                  }
                  if ( PoolWithTag[i + 4] > 0xF )
                    break;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226669LL, 1200714LL);
                v47 = -1073740627;
                goto LABEL_43;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v17 = 1200701LL;
            }
            else
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v17 = 1200729LL;
            }
          }
          else
          {
            v22 = *PoolWithTag;
            if ( *PoolWithTag )
            {
              if ( v22 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v22 - 1) + 2) )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_42;
                v17 = 1200626LL;
              }
              else
              {
                for ( j = 0; j < v22; ++j )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_42;
                    v17 = 1200639LL;
                    goto LABEL_41;
                  }
                }
                v24 = 0;
LABEL_79:
                if ( v24 >= v22 )
                  goto LABEL_119;
                k = 0;
                v25 = *(_QWORD *)&PoolWithTag[4 * v24 + 4];
                v26 = *(_QWORD *)&PoolWithTag[4 * v24 + 6];
                v27 = 0;
                for ( k = 0; ; k = v27 )
                {
                  if ( v27 >= v22 )
                  {
                    ++v24;
                    goto LABEL_79;
                  }
                  if ( v27 != v24 )
                  {
                    v8 = *(_QWORD *)&PoolWithTag[4 * v27 + 4];
                    v28 = *(_QWORD *)&PoolWithTag[4 * v27 + 6];
                    if ( v25 >= v8 && v25 <= v28 )
                      break;
                    if ( v26 >= v8 && v26 <= v28 )
                      break;
                  }
                  ++v27;
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_42;
                v17 = 1200673LL;
              }
            }
            else
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v17 = 1200611LL;
            }
          }
        }
        else
        {
          v29 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v29 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v29 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v17 = 1200528LL;
            }
            else
            {
              LOBYTE(v12) = 1;
              NtfsAcquireSharedVcb(a1, v49, v12);
              v46 = 1;
              for ( m = 0; m < *PoolWithTag; ++m )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * m + 4];
                if ( v31 >= 0 )
                {
                  v32 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                  if ( v32 >= 1 && v31 + v32 <= *(_QWORD *)(v49 + 296) )
                    continue;
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_42;
                v17 = 1200546LL;
                goto LABEL_41;
              }
              NtfsReleaseVcb(a1, v49);
              v46 = 0;
              v8 = 0LL;
              v22 = *PoolWithTag;
LABEL_107:
              if ( (unsigned int)v8 >= v22 )
              {
LABEL_119:
                v7 = 16 * v22;
LABEL_120:
                v60 = v7;
                goto LABEL_27;
              }
              n = 0;
              v33 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
              v34 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6] + v33 - 1;
              v35 = 0;
              for ( n = 0; ; n = v35 )
              {
                v22 = *PoolWithTag;
                if ( v35 >= *PoolWithTag )
                {
                  v8 = (unsigned int)(v8 + 1);
                  goto LABEL_107;
                }
                if ( v35 != (_DWORD)v8 )
                {
                  v36 = *(_QWORD *)&PoolWithTag[4 * v35 + 4];
                  v37 = v36 + *(_QWORD *)&PoolWithTag[4 * v35 + 6] - 1LL;
                  if ( v33 >= v36 && v33 <= v37 )
                    break;
                  if ( v34 >= v36 && v34 <= v37 )
                    break;
                }
                ++v35;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v17 = 1200590LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v17 = 1200511LL;
          }
        }
        goto LABEL_41;
      }
      if ( !*PoolWithTag )
      {
LABEL_27:
        v15 = *(void **)(v9 + 152);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v15);
          else
            ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(v9 + 152) = 0LL;
          if ( (*(_DWORD *)(v9 + 4) & 0x1000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFEFFFFFF);
          *(_QWORD *)(v9 + 152) = 0LL;
          PoolWithTag = (unsigned int *)P;
          v7 = v60;
        }
        v16 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7 + 16, 0x6646744Eu);
        *(_QWORD *)(v9 + 152) = v16;
        memset(v16, 0, v7 + 16);
        **(_DWORD **)(v9 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 4LL) = *PoolWithTag;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 8LL) = PoolWithTag[2];
        if ( *PoolWithTag )
        {
          BYTE1(v55[4]) = 1;
          memmove((void *)(*(_QWORD *)(v9 + 152) + 16LL), PoolWithTag + 4, v7);
          BYTE1(v55[4]) = 0;
        }
        if ( PoolWithTag[2] == 2 )
        {
          v38 = *(_QWORD *)(v9 + 152);
          LOWORD(v55[7]) = 0;
          HIDWORD(v55[6]) = *(_DWORD *)(v38 + 16);
        }
        else
        {
          LOWORD(v55[7]) = 0;
          HIDWORD(v55[6]) = 0;
        }
LABEL_13:
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
        v55[0] = v6 + 2;
        HIDWORD(v55[5]) = *(_DWORD *)(v4 + 8) - 16;
        LODWORD(v55[6]) = 16;
        v55[8] = *(_QWORD *)(v9 + 152);
        *v6 = 0LL;
        v6[1] = 0LL;
        BYTE1(v55[4]) = 0;
        do
        {
          v47 = NtfsIterateMft(a1, v49, (unsigned int)&v55[6] + 4, 1, (__int64)NtfsQueryFileLayoutWorker, (__int64)v55);
          if ( v47 == -1073741267 )
          {
            v39 = *(_QWORD *)(v9 + 152);
            v40 = *(_DWORD *)(v39 + 12) + 1;
            if ( v40 >= *(_DWORD *)(v39 + 4) )
            {
              ++*(_QWORD *)((char *)&v55[6] + 4);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1200882LL);
              v47 = -1073741807;
            }
            else
            {
              *(_DWORD *)(v39 + 12) = v40;
              v41 = *(_QWORD *)(v9 + 152);
              v42 = *(unsigned int *)(v41 + 12) + 1LL;
              LOWORD(v55[7]) = 0;
              HIDWORD(v55[6]) = *(_DWORD *)(v41 + 16 * v42);
            }
          }
        }
        while ( v47 == -1073741267 );
        if ( HIDWORD(v55[4]) )
        {
          if ( v47 == -1073741789 )
          {
            LODWORD(v55[6]) = LODWORD(v55[0]) - (_DWORD)v6;
LABEL_19:
            v47 = 0;
            goto LABEL_20;
          }
          if ( v47 == -1073741807 )
            goto LABEL_19;
        }
LABEL_20:
        v46 = 0;
        if ( v47 >= 0 )
        {
          *(_DWORD *)v6 = HIDWORD(v55[4]);
          *((_DWORD *)v6 + 1) = 16;
          *((_DWORD *)v6 + 2) = 1;
          BYTE1(v55[4]) = 0;
          v2 = a2;
          *(_QWORD *)(a2 + 56) = LODWORD(v55[6]);
          *(_QWORD *)(v52 + 184) = *(_QWORD *)((char *)&v55[6] + 4);
          v46 = 0;
          if ( NtfsTelemetryGuard(0x200u) )
          {
            NtfsTelemetryQueryFileLayout(v49);
            v46 = 0;
          }
          goto LABEL_137;
        }
LABEL_43:
        v2 = a2;
LABEL_137:
        if ( v46 )
          NtfsReleaseVcb(a1, v49);
        if ( v48 )
          NtfsReleaseIndexCcb(v54, v52);
        if ( P )
          ExFreePoolWithTag(P, 0);
        v43 = v47;
        if ( NtfsStatusDebugFlags
          && v47
          && v47 != 294
          && (unsigned int)(v47 - 298) > 1
          && (unsigned int)v47 < 0xFFFFFFED
          && v47 != -1073741608
          && v47 != -1073741802
          && (unsigned int)(v47 + 2147483643) > 1
          && v47 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v47, 1201001LL);
        }
        LOBYTE(v8) = v2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, v47, v8, v47 >= 0);
        return v43;
      }
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1200496LL;
        goto LABEL_41;
      }
    }
    else
    {
      if ( *(_QWORD *)(v9 + 152) )
      {
        *(_QWORD *)((char *)&v55[6] + 4) = *(_QWORD *)(v9 + 184);
        goto LABEL_13;
      }
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1200446LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
      }
    }
LABEL_42:
    v47 = -1073741811;
    goto LABEL_43;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200375LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v45 = 1200376LL;
LABEL_167:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v45);
  }
  return 3221225485LL;
}
