/*
 * XREFs of NtfsQueryFileLayout @ 0x1C01F7628
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtOfsFreeReadContext @ 0x1C0102DE4 (NtOfsFreeReadContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseIndexCcb @ 0x1C0146AD8 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C0146D88 (NtfsAcquireIndexCcb.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C022AD3C (NtfsTelemetryQueryFileLayout.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  volatile void *v5; // rbx
  _QWORD *v6; // r12
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned int *PoolWithTag; // rdi
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int64 v18; // rsi
  unsigned int i; // ecx
  unsigned int v20; // esi
  unsigned int j; // edx
  unsigned int v22; // ecx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // r10
  unsigned int v25; // edx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  unsigned int v28; // eax
  unsigned int m; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r9d
  __int64 v36; // r10
  __int64 v37; // r11
  _QWORD *v38; // rcx
  PVOID v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // ebx
  char v46; // [rsp+40h] [rbp-118h]
  int v47; // [rsp+44h] [rbp-114h]
  char v48; // [rsp+48h] [rbp-110h]
  __int64 v49; // [rsp+50h] [rbp-108h] BYREF
  PVOID P; // [rsp+58h] [rbp-100h]
  __int64 v51; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int k; // [rsp+68h] [rbp-F0h]
  unsigned int n; // [rsp+6Ch] [rbp-ECh]
  __int64 v54; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD v55[10]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v56; // [rsp+D0h] [rbp-88h]
  __int64 v57; // [rsp+D8h] [rbp-80h]
  _QWORD v58[3]; // [rsp+E0h] [rbp-78h] BYREF
  _BYTE v59[96]; // [rsp+F8h] [rbp-60h] BYREF
  unsigned int v61; // [rsp+170h] [rbp+18h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  memset(v55, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(v2 + 112);
  v7 = 0;
  v61 = 0;
  v46 = 0;
  v48 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v49, v58, (__int64)&v54, (__int64)&v51, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200163LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1200164LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    return 3221225485LL;
  }
  v10 = v51;
  if ( !v51 || (*(_WORD *)(v51 + 104) & 0x200) == 0 )
  {
    v45 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1200173LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1200174LL);
    return v45;
  }
  v11 = *(_DWORD *)(v4 + 16);
  if ( v11 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200185LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1200186LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200191LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1200192LL;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    BYTE1(v55[4]) = 1;
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    BYTE1(v55[4]) = 0;
    v11 = *(_DWORD *)(v4 + 16);
  }
  else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200220LL);
    v47 = -1073741592;
    goto LABEL_150;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x6646744Eu);
  P = PoolWithTag;
  BYTE1(v55[4]) = 1;
  memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
  BYTE1(v55[4]) = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
  {
    memset(v59, 0, 0x28uLL);
    NtfsAcquireIndexCcb(v54, v10, (__int64)v59);
    v48 = 1;
  }
  v13 = PoolWithTag[1];
  if ( (v13 & 1) != 0 )
  {
    if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || PoolWithTag[2] == 1) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 1200286LL;
      goto LABEL_30;
    }
    if ( (v13 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 1200298LL;
      goto LABEL_30;
    }
    v15 = PoolWithTag[2];
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v18 = *PoolWithTag;
            if ( (unsigned int)v18 < 0xFFFFFFFB && *(unsigned int *)(v4 + 16) >= (unsigned __int64)(4 * v18 + 16) )
            {
              for ( i = 0; ; ++i )
              {
                if ( i >= (unsigned int)v18 )
                {
                  v7 = 4 * v18;
                  goto LABEL_113;
                }
                if ( PoolWithTag[i + 4] > 0xF )
                  break;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221226669LL, 1200531LL);
              v47 = -1073740627;
              goto LABEL_32;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v14 = 1200518LL;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v14 = 1200546LL;
          }
        }
        else
        {
          v20 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v20 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v20 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v14 = 1200442LL;
            }
            else
            {
              for ( j = 0; j < v20; ++j )
              {
                if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_31;
                  v14 = 1200455LL;
                  goto LABEL_30;
                }
              }
              v22 = 0;
LABEL_72:
              if ( v22 >= v20 )
                goto LABEL_112;
              v23 = *(_QWORD *)&PoolWithTag[4 * v22 + 4];
              v24 = *(_QWORD *)&PoolWithTag[4 * v22 + 6];
              v25 = 0;
              for ( k = 0; ; k = v25 )
              {
                if ( v25 >= v20 )
                {
                  ++v22;
                  goto LABEL_72;
                }
                if ( v25 != v22 )
                {
                  v26 = *(_QWORD *)&PoolWithTag[4 * v25 + 4];
                  v27 = *(_QWORD *)&PoolWithTag[4 * v25 + 6];
                  if ( v23 >= v26 && v23 <= v27 )
                    break;
                  if ( v24 >= v26 && v24 <= v27 )
                    break;
                }
                ++v25;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v14 = 1200489LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v14 = 1200427LL;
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
            v14 = 1200344LL;
          }
          else
          {
            NtfsAcquireSharedVcb(a1, v49, 1);
            v46 = 1;
            for ( m = 0; m < *PoolWithTag; ++m )
            {
              v30 = *(_QWORD *)&PoolWithTag[4 * m + 4];
              if ( v30 >= 0 )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                if ( v31 >= 1 && v30 + v31 <= *(_QWORD *)(v49 + 296) )
                  continue;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v14 = 1200362LL;
              goto LABEL_30;
            }
            ExReleaseResourceLite((PERESOURCE)(v49 + 2160));
            v46 = 0;
            v32 = 0;
            v20 = *PoolWithTag;
LABEL_100:
            if ( v32 >= v20 )
            {
LABEL_112:
              v7 = 16 * v20;
LABEL_113:
              v61 = v7;
              goto LABEL_114;
            }
            v56 = 0LL;
            v57 = 0LL;
            v33 = *(_QWORD *)&PoolWithTag[4 * v32 + 4];
            v58[1] = v33;
            v34 = v33 + *(_QWORD *)&PoolWithTag[4 * v32 + 6] - 1LL;
            v58[2] = v34;
            v35 = 0;
            for ( n = 0; ; n = v35 )
            {
              v20 = *PoolWithTag;
              if ( v35 >= *PoolWithTag )
              {
                ++v32;
                goto LABEL_100;
              }
              if ( v35 != v32 )
              {
                v36 = *(_QWORD *)&PoolWithTag[4 * v35 + 4];
                v56 = v36;
                v37 = *(_QWORD *)&PoolWithTag[4 * v35 + 6] + v36 - 1;
                v57 = v37;
                if ( v33 >= v36 && v33 <= v37 )
                  break;
                if ( v34 >= v36 && v34 <= v37 )
                  break;
              }
              ++v35;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v14 = 1200405LL;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_31;
          v14 = 1200327LL;
        }
      }
      goto LABEL_30;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v14 = 1200312LL;
      goto LABEL_30;
    }
LABEL_114:
    v38 = *(_QWORD **)(v10 + 152);
    if ( v38 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v38);
      else
        ExFreePoolWithTag(v38, 0);
      *(_QWORD *)(v10 + 152) = 0LL;
      if ( (*(_DWORD *)(v10 + 4) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFEFFFFFF);
      *(_QWORD *)(v10 + 152) = 0LL;
      PoolWithTag = (unsigned int *)P;
      v7 = v61;
    }
    v39 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
    *(_QWORD *)(v10 + 152) = v39;
    memset(v39, 0, v7 + 16);
    **(_DWORD **)(v10 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)(v10 + 152) + 4LL) = *PoolWithTag;
    *(_DWORD *)(*(_QWORD *)(v10 + 152) + 8LL) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v55[4]) = 1;
      memmove((void *)(*(_QWORD *)(v10 + 152) + 16LL), PoolWithTag + 4, v7);
      BYTE1(v55[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v40 = *(_QWORD *)(v10 + 152);
      LOWORD(v55[7]) = 0;
      HIDWORD(v55[6]) = *(_DWORD *)(v40 + 16);
    }
    else
    {
      LOWORD(v55[7]) = 0;
      HIDWORD(v55[6]) = 0;
    }
  }
  else
  {
    if ( !*(_QWORD *)(v10 + 152) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        v47 = -1073741811;
        goto LABEL_32;
      }
      v14 = 1200262LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
      goto LABEL_31;
    }
    *(_QWORD *)((char *)&v55[6] + 4) = *(_QWORD *)(v10 + 184);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  P = 0LL;
  v55[0] = v6 + 2;
  HIDWORD(v55[5]) = *(_DWORD *)(v4 + 8) - 16;
  LODWORD(v55[6]) = 16;
  v55[8] = *(_QWORD *)(v10 + 152);
  *v6 = 0LL;
  v6[1] = 0LL;
  BYTE1(v55[4]) = 0;
  do
  {
    v47 = NtfsIterateMft(
            a1,
            v49,
            (_DWORD *)&v55[6] + 1,
            1LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsQueryFileLayoutWorker,
            (__int64)v55);
    if ( v47 == -1073741267 )
    {
      v41 = *(_QWORD *)(v10 + 152);
      v42 = *(_DWORD *)(v41 + 12) + 1;
      if ( v42 >= *(_DWORD *)(v41 + 4) )
      {
        ++*(_QWORD *)((char *)&v55[6] + 4);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 1200696LL);
        v47 = -1073741807;
      }
      else
      {
        *(_DWORD *)(v41 + 12) = v42;
        v43 = *(_QWORD *)(v10 + 152);
        v44 = *(unsigned int *)(v43 + 12) + 1LL;
        LOWORD(v55[7]) = 0;
        HIDWORD(v55[6]) = *(_DWORD *)(v43 + 16 * v44);
      }
    }
  }
  while ( v47 == -1073741267 );
  if ( HIDWORD(v55[4]) )
  {
    if ( v47 == -1073741789 )
    {
      LODWORD(v55[6]) = LODWORD(v55[0]) - (_DWORD)v6;
    }
    else if ( v47 != -1073741807 )
    {
      goto LABEL_144;
    }
    v47 = 0;
  }
LABEL_144:
  v46 = 0;
  if ( v47 >= 0 )
  {
    *(_DWORD *)v6 = HIDWORD(v55[4]);
    *((_DWORD *)v6 + 1) = 16;
    *((_DWORD *)v6 + 2) = 1;
    BYTE1(v55[4]) = 0;
    v2 = a2;
    *(_QWORD *)(a2 + 56) = LODWORD(v55[6]);
    *(_QWORD *)(v51 + 184) = *(_QWORD *)((char *)&v55[6] + 4);
    v46 = 0;
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryQueryFileLayout(v49);
      v46 = 0;
    }
    goto LABEL_150;
  }
LABEL_32:
  v2 = a2;
LABEL_150:
  if ( v46 )
    ExReleaseResourceLite((PERESOURCE)(v49 + 2160));
  if ( v48 )
    NtfsReleaseIndexCcb(v54, v51);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v47 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v47, 1200812LL);
  v45 = v47;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v47, v2 != 0, v47 >= 0);
  return v45;
}
