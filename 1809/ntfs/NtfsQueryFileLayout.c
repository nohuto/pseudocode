/*
 * XREFs of NtfsQueryFileLayout @ 0x1C01E4E64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C013E2B0 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C013E320 (NtfsAcquireIndexCcb.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C0220390 (NtfsTelemetryQueryFileLayout.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  volatile void *v5; // rbx
  _QWORD *v6; // r12
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned int *PoolWithTag; // rdi
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // rsi
  unsigned int i; // ecx
  unsigned int v21; // esi
  unsigned int j; // edx
  unsigned int v23; // ecx
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r10
  unsigned int v26; // edx
  unsigned __int64 v27; // r8
  unsigned int v28; // eax
  unsigned int m; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r11
  unsigned int v34; // r10d
  __int64 v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rcx
  PVOID v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // ebx
  char v45; // [rsp+40h] [rbp-F8h]
  int v46; // [rsp+44h] [rbp-F4h]
  char v47; // [rsp+48h] [rbp-F0h]
  int v48[2]; // [rsp+50h] [rbp-E8h] BYREF
  PVOID P; // [rsp+58h] [rbp-E0h]
  __int64 v50; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int k; // [rsp+68h] [rbp-D0h]
  unsigned int n; // [rsp+6Ch] [rbp-CCh]
  __int64 v53; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v54[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-68h] BYREF
  char v56[96]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v58; // [rsp+150h] [rbp+18h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  memset(v54, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(v2 + 112);
  v7 = 0;
  v58 = 0;
  v45 = 0;
  v47 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v48, &v55, (__int64)&v53, (__int64)&v50, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209776LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1209777LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
    return 3221225485LL;
  }
  v10 = v50;
  if ( !v50 || (*(_WORD *)(v50 + 104) & 0x200) == 0 )
  {
    v44 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1209786LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1209787LL);
    return v44;
  }
  v11 = *(_DWORD *)(v4 + 16);
  if ( v11 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209799LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1209800LL;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209805LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1209806LL;
    goto LABEL_18;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    v11 = *(_DWORD *)(v4 + 16);
  }
  else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1209829LL);
    v46 = -1073741592;
    goto LABEL_150;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x6646744Eu);
  P = PoolWithTag;
  BYTE1(v54[4]) = 1;
  memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
  BYTE1(v54[4]) = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(v53, v10, (__int64)v56);
    v47 = 1;
  }
  v14 = PoolWithTag[1];
  if ( (v14 & 1) != 0 )
  {
    if ( (v14 & 0x20) != 0 && ((v14 & 4) == 0 || PoolWithTag[2] == 1) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1209895LL;
      goto LABEL_30;
    }
    if ( (v14 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1209907LL;
      goto LABEL_30;
    }
    v16 = PoolWithTag[2];
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            v19 = *PoolWithTag;
            if ( (unsigned int)v19 < 0xFFFFFFFB && *(unsigned int *)(v4 + 16) >= (unsigned __int64)(4 * v19 + 16) )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= (unsigned int)v19 )
                {
                  v7 = 4 * v19;
                  goto LABEL_113;
                }
                if ( PoolWithTag[i + 4] > 0xF )
                  break;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226669LL, 1210141LL);
              v46 = -1073740627;
              goto LABEL_32;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1210128LL;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1210156LL;
          }
        }
        else
        {
          v21 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v21 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v21 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1210052LL;
            }
            else
            {
              for ( j = 0; j < v21; ++j )
              {
                if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_31;
                  v15 = 1210065LL;
                  goto LABEL_30;
                }
              }
              v23 = 0;
LABEL_72:
              if ( v23 >= v21 )
                goto LABEL_112;
              v24 = *(_QWORD *)&PoolWithTag[4 * v23 + 4];
              v25 = *(_QWORD *)&PoolWithTag[4 * v23 + 6];
              v26 = 0;
              for ( k = 0; ; k = v26 )
              {
                if ( v26 >= v21 )
                {
                  ++v23;
                  goto LABEL_72;
                }
                if ( v26 != v23 )
                {
                  v8 = *(_QWORD *)&PoolWithTag[4 * v26 + 4];
                  v27 = *(_QWORD *)&PoolWithTag[4 * v26 + 6];
                  if ( v24 >= v8 && v24 <= v27 )
                    break;
                  if ( v25 >= v8 && v25 <= v27 )
                    break;
                }
                ++v26;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1210099LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1210037LL;
          }
        }
      }
      else
      {
        v28 = *PoolWithTag;
        if ( *PoolWithTag )
        {
          if ( v28 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v28 - 1) + 2) )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1209953LL;
          }
          else
          {
            NtfsAcquireSharedVcb(a1, *(__int64 *)v48, 1);
            v45 = 1;
            for ( m = 0; m < *PoolWithTag; ++m )
            {
              v30 = *(_QWORD *)&PoolWithTag[4 * m + 4];
              if ( v30 >= 0 )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                if ( v31 >= 1 && v30 + v31 <= *(_QWORD *)(*(_QWORD *)v48 + 288LL) )
                  continue;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1209971LL;
              goto LABEL_30;
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v48 + 2152LL));
            v45 = 0;
            v8 = 0LL;
            v21 = *PoolWithTag;
LABEL_100:
            if ( (unsigned int)v8 >= v21 )
            {
LABEL_112:
              v7 = 16 * v21;
LABEL_113:
              v58 = v7;
              goto LABEL_114;
            }
            v32 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
            v33 = v32 + *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6];
            v34 = 0;
            for ( n = 0; ; n = v34 )
            {
              v21 = *PoolWithTag;
              if ( v34 >= *PoolWithTag )
              {
                v8 = (unsigned int)(v8 + 1);
                goto LABEL_100;
              }
              if ( v34 != (_DWORD)v8 )
              {
                v35 = *(_QWORD *)&PoolWithTag[4 * v34 + 4];
                v36 = v35 + *(_QWORD *)&PoolWithTag[4 * v34 + 6] - 1LL;
                if ( v32 >= v35 && v32 <= v36 )
                  break;
                if ( v33 > v35 && v33 - 1 <= v36 )
                  break;
              }
              ++v34;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1210015LL;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_31;
          v15 = 1209936LL;
        }
      }
      goto LABEL_30;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1209921LL;
      goto LABEL_30;
    }
LABEL_114:
    v37 = *(_QWORD **)(v10 + 152);
    if ( v37 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v37);
      else
        ExFreePoolWithTag(v37, 0);
      *(_QWORD *)(v10 + 152) = 0LL;
      if ( (*(_DWORD *)(v10 + 4) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFEFFFFFF);
      *(_QWORD *)(v10 + 152) = 0LL;
      PoolWithTag = (unsigned int *)P;
      v7 = v58;
    }
    v38 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
    *(_QWORD *)(v10 + 152) = v38;
    memset(v38, 0, v7 + 16);
    **(_DWORD **)(v10 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)(v10 + 152) + 4LL) = *PoolWithTag;
    *(_DWORD *)(*(_QWORD *)(v10 + 152) + 8LL) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v54[4]) = 1;
      memmove((void *)(*(_QWORD *)(v10 + 152) + 16LL), PoolWithTag + 4, v7);
      BYTE1(v54[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v39 = *(_QWORD *)(v10 + 152);
      LOWORD(v54[7]) = 0;
      HIDWORD(v54[6]) = *(_DWORD *)(v39 + 16);
    }
    else
    {
      LOWORD(v54[7]) = 0;
      HIDWORD(v54[6]) = 0;
    }
  }
  else
  {
    if ( !*(_QWORD *)(v10 + 152) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        v46 = -1073741811;
        goto LABEL_32;
      }
      v15 = 1209871LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      goto LABEL_31;
    }
    *(__int64 *)((char *)&v54[6] + 4) = *(_QWORD *)(v10 + 184);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  P = 0LL;
  v54[0] = (__int64)(v6 + 2);
  HIDWORD(v54[5]) = *(_DWORD *)(v4 + 8) - 16;
  LODWORD(v54[6]) = 16;
  v54[8] = *(_QWORD *)(v10 + 152);
  *v6 = 0LL;
  v6[1] = 0LL;
  BYTE1(v54[4]) = 0;
  do
  {
    v46 = NtfsIterateMft(a1, v48[0], (__int64)NtfsQueryFileLayoutWorker, (__int64)v54);
    if ( v46 == -1073741267 )
    {
      v40 = *(_QWORD *)(v10 + 152);
      v41 = *(_DWORD *)(v40 + 12) + 1;
      if ( v41 >= *(_DWORD *)(v40 + 4) )
      {
        ++*(__int64 *)((char *)&v54[6] + 4);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1210309LL);
        v46 = -1073741807;
      }
      else
      {
        *(_DWORD *)(v40 + 12) = v41;
        v42 = *(_QWORD *)(v10 + 152);
        v43 = *(unsigned int *)(v42 + 12) + 1LL;
        LOWORD(v54[7]) = 0;
        HIDWORD(v54[6]) = *(_DWORD *)(v42 + 16 * v43);
      }
    }
  }
  while ( v46 == -1073741267 );
  if ( HIDWORD(v54[4]) )
  {
    if ( v46 == -1073741789 )
    {
      LODWORD(v54[6]) = LODWORD(v54[0]) - (_DWORD)v6;
    }
    else if ( v46 != -1073741807 )
    {
      goto LABEL_144;
    }
    v46 = 0;
  }
LABEL_144:
  v45 = 0;
  if ( v46 >= 0 )
  {
    *(_DWORD *)v6 = HIDWORD(v54[4]);
    *((_DWORD *)v6 + 1) = 16;
    *((_DWORD *)v6 + 2) = 1;
    BYTE1(v54[4]) = 0;
    v2 = a2;
    *(_QWORD *)(a2 + 56) = LODWORD(v54[6]);
    *(_QWORD *)(v50 + 184) = *(__int64 *)((char *)&v54[6] + 4);
    v45 = 0;
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryQueryFileLayout(*(_QWORD *)v48);
      v45 = 0;
    }
    goto LABEL_150;
  }
LABEL_32:
  v2 = a2;
LABEL_150:
  if ( v45 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v48 + 2152LL));
  if ( v47 )
    NtfsReleaseIndexCcb(v53, v50);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v46 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v46, 1210428LL);
  v44 = v46;
  LOBYTE(v8) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v46, v8, v46 >= 0);
  return v44;
}
