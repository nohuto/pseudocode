/*
 * XREFs of NtfsQueryFileLayout @ 0x1C01C6C1C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C012E008 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C012E06C (NtfsAcquireIndexCcb.c)
 *     NtfsIterateMft @ 0x1C01D9324 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C01F8344 (NtfsTelemetryQueryFileLayout.c)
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
  __int64 v11; // r14
  unsigned int v12; // ecx
  unsigned int *PoolWithTag; // rdi
  unsigned int v14; // ecx
  __int64 v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // esi
  unsigned int i; // edx
  unsigned int v20; // ecx
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // r10
  unsigned int v23; // edx
  unsigned __int64 v24; // r8
  unsigned int v25; // eax
  unsigned int k; // edx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned int v31; // r10d
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  PVOID v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  char v42; // [rsp+40h] [rbp-F8h]
  int v43; // [rsp+44h] [rbp-F4h]
  char v44; // [rsp+48h] [rbp-F0h]
  int v45[2]; // [rsp+50h] [rbp-E8h] BYREF
  PVOID P; // [rsp+58h] [rbp-E0h]
  __int64 v47; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int j; // [rsp+68h] [rbp-D0h]
  unsigned int m; // [rsp+6Ch] [rbp-CCh]
  __int64 v50; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v51[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-68h] BYREF
  char v53[96]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v55; // [rsp+150h] [rbp+18h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  memset(v51, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(v2 + 112);
  v7 = 0;
  v55 = 0;
  v42 = 0;
  v44 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v45, &v52, (__int64)&v50, (__int64)&v47, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208906LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1208907LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
    return 3221225485LL;
  }
  v11 = v47;
  if ( !v47 || (*(_WORD *)(v47 + 104) & 0x200) == 0 )
  {
    v41 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1208916LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1208917LL);
    return v41;
  }
  v12 = *(_DWORD *)(v4 + 16);
  if ( v12 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208928LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1208929LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208934LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1208935LL;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    v12 = *(_DWORD *)(v4 + 16);
  }
  else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1208958LL);
    v43 = -1073741592;
    goto LABEL_132;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x6646744Eu);
  P = PoolWithTag;
  BYTE1(v51[4]) = 1;
  memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
  BYTE1(v51[4]) = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(v50, v11, (__int64)v53);
    v44 = 1;
  }
  v14 = PoolWithTag[1];
  if ( (v14 & 1) != 0 )
  {
    if ( (v14 & 0x20) != 0 && ((v14 & 4) == 0 || (PoolWithTag[2] & 0xFFFFFFFD) != 0) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1209025LL;
      goto LABEL_30;
    }
    if ( (v14 & 0xC) == 8 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1209037LL;
      goto LABEL_30;
    }
    v16 = PoolWithTag[2];
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          v18 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v18 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v18 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1209176LL;
            }
            else
            {
              for ( i = 0; i < v18; ++i )
              {
                if ( *(_QWORD *)&PoolWithTag[4 * i + 4] > *(_QWORD *)&PoolWithTag[4 * i + 6] )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_31;
                  v15 = 1209189LL;
                  goto LABEL_30;
                }
              }
              v20 = 0;
LABEL_59:
              if ( v20 >= v18 )
                goto LABEL_99;
              v21 = *(_QWORD *)&PoolWithTag[4 * v20 + 4];
              v22 = *(_QWORD *)&PoolWithTag[4 * v20 + 6];
              v23 = 0;
              for ( j = 0; ; j = v23 )
              {
                if ( v23 >= v18 )
                {
                  ++v20;
                  goto LABEL_59;
                }
                if ( v23 != v20 )
                {
                  v8 = *(_QWORD *)&PoolWithTag[4 * v23 + 4];
                  v24 = *(_QWORD *)&PoolWithTag[4 * v23 + 6];
                  if ( v21 >= v8 && v21 <= v24 )
                    break;
                  if ( v22 >= v8 && v22 <= v24 )
                    break;
                }
                ++v23;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1209223LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1209161LL;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_31;
          v15 = 1209239LL;
        }
      }
      else
      {
        v25 = *PoolWithTag;
        if ( *PoolWithTag )
        {
          if ( v25 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v25 - 1) + 2) )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1209080LL;
          }
          else
          {
            NtfsAcquireSharedVcb(a1, *(__int64 *)v45, 1);
            v42 = 1;
            for ( k = 0; k < *PoolWithTag; ++k )
            {
              v27 = *(_QWORD *)&PoolWithTag[4 * k + 4];
              if ( v27 >= 0 )
              {
                v28 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                if ( v28 >= 1 && v27 + v28 <= *(_QWORD *)(*(_QWORD *)v45 + 288LL) )
                  continue;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_31;
              v15 = 1209098LL;
              goto LABEL_30;
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v45 + 2152LL));
            v42 = 0;
            v8 = 0LL;
            v18 = *PoolWithTag;
LABEL_87:
            if ( (unsigned int)v8 >= v18 )
            {
LABEL_99:
              v7 = 16 * v18;
              v55 = v7;
              goto LABEL_100;
            }
            v29 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
            v30 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6] + v29 - 1;
            v31 = 0;
            for ( m = 0; ; m = v31 )
            {
              v18 = *PoolWithTag;
              if ( v31 >= *PoolWithTag )
              {
                v8 = (unsigned int)(v8 + 1);
                goto LABEL_87;
              }
              if ( v31 != (_DWORD)v8 )
              {
                v32 = *(_QWORD *)&PoolWithTag[4 * v31 + 4];
                v33 = v32 + *(_QWORD *)&PoolWithTag[4 * v31 + 6] - 1LL;
                if ( v29 >= v32 && v29 <= v33 )
                  break;
                if ( v30 >= v32 && v30 <= v33 )
                  break;
              }
              ++v31;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v15 = 1209141LL;
          }
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_31;
          v15 = 1209063LL;
        }
      }
      goto LABEL_30;
    }
    if ( *PoolWithTag )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 1209050LL;
      goto LABEL_30;
    }
LABEL_100:
    v34 = *(_QWORD **)(v11 + 152);
    if ( v34 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v34);
      else
        ExFreePoolWithTag(v34, 0);
      *(_QWORD *)(v11 + 152) = 0LL;
      _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFEFFFFFF);
      *(_QWORD *)(v11 + 152) = 0LL;
      PoolWithTag = (unsigned int *)P;
      v7 = v55;
    }
    v35 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
    *(_QWORD *)(v11 + 152) = v35;
    memset(v35, 0, v7 + 16);
    **(_DWORD **)(v11 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)(v11 + 152) + 4LL) = *PoolWithTag;
    *(_DWORD *)(*(_QWORD *)(v11 + 152) + 8LL) = PoolWithTag[2];
    if ( *PoolWithTag )
    {
      BYTE1(v51[4]) = 1;
      memmove((void *)(*(_QWORD *)(v11 + 152) + 16LL), PoolWithTag + 4, v7);
      BYTE1(v51[4]) = 0;
    }
    if ( PoolWithTag[2] == 2 )
    {
      v36 = *(_QWORD *)(v11 + 152);
      LOWORD(v51[7]) = 0;
      HIDWORD(v51[6]) = *(_DWORD *)(v36 + 16);
    }
    else
    {
      LOWORD(v51[7]) = 0;
      HIDWORD(v51[6]) = 0;
    }
  }
  else
  {
    if ( !*(_QWORD *)(v11 + 152) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_31:
        v43 = -1073741811;
        goto LABEL_32;
      }
      v15 = 1209000LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      goto LABEL_31;
    }
    *(__int64 *)((char *)&v51[6] + 4) = *(_QWORD *)(v11 + 184);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  P = 0LL;
  v51[0] = (__int64)(v6 + 2);
  HIDWORD(v51[5]) = *(_DWORD *)(v4 + 8) - 16;
  LODWORD(v51[6]) = 16;
  v51[8] = *(_QWORD *)(v11 + 152);
  *v6 = 0LL;
  v6[1] = 0LL;
  BYTE1(v51[4]) = 0;
  do
  {
    v43 = NtfsIterateMft(a1, v45[0], (__int64)NtfsQueryFileLayoutWorker, (__int64)v51);
    if ( v43 == -1073741267 )
    {
      v37 = *(_QWORD *)(v11 + 152);
      v38 = *(_DWORD *)(v37 + 12) + 1;
      if ( v38 >= *(_DWORD *)(v37 + 4) )
      {
        ++*(__int64 *)((char *)&v51[6] + 4);
        v43 = -1073741807;
      }
      else
      {
        *(_DWORD *)(v37 + 12) = v38;
        v39 = *(_QWORD *)(v11 + 152);
        v40 = *(unsigned int *)(v39 + 12) + 1LL;
        LOWORD(v51[7]) = 0;
        HIDWORD(v51[6]) = *(_DWORD *)(v39 + 16 * v40);
      }
    }
  }
  while ( v43 == -1073741267 );
  if ( HIDWORD(v51[4]) )
  {
    if ( v43 == -1073741789 )
    {
      LODWORD(v51[6]) = LODWORD(v51[0]) - (_DWORD)v6;
    }
    else if ( v43 != -1073741807 )
    {
      goto LABEL_126;
    }
    v43 = 0;
  }
LABEL_126:
  v42 = 0;
  if ( v43 >= 0 )
  {
    *(_DWORD *)v6 = HIDWORD(v51[4]);
    *((_DWORD *)v6 + 1) = 16;
    *((_DWORD *)v6 + 2) = 1;
    BYTE1(v51[4]) = 0;
    v2 = a2;
    *(_QWORD *)(a2 + 56) = LODWORD(v51[6]);
    *(_QWORD *)(v47 + 184) = *(__int64 *)((char *)&v51[6] + 4);
    v42 = 0;
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryQueryFileLayout(*(_QWORD *)v45);
      v42 = 0;
    }
    goto LABEL_132;
  }
LABEL_32:
  v2 = a2;
LABEL_132:
  if ( v42 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v45 + 2152LL));
  if ( v44 )
    NtfsReleaseIndexCcb(v50, v47);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v43 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v43, 1209506LL);
  v41 = v43;
  LOBYTE(v8) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v43, v8, v43 >= 0);
  return v41;
}
