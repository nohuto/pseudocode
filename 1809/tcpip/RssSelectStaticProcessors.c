/*
 * XREFs of RssSelectStaticProcessors @ 0x1C0254338
 * Callers:
 *     RssStartStaticAdapter @ 0x1C02540CC (RssStartStaticAdapter.c)
 * Callees:
 *     RssBuildHeap @ 0x1C00D43C4 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C00D447C (RssHeapRemove.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void __fastcall RssSelectStaticProcessors(__int64 a1)
{
  _BYTE *v2; // rsi
  unsigned int v3; // edi
  size_t v4; // r8
  PVOID v5; // rcx
  unsigned int v6; // ebp
  char *v7; // r13
  unsigned int i; // r9d
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // eax
  char v12; // cl
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // si
  unsigned __int8 v15; // r14
  unsigned __int8 v16; // r9
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _BYTE *v20; // r12
  unsigned __int8 v21; // bp
  int v22; // r15d
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned __int8 v25; // al
  unsigned __int8 v26; // dl
  unsigned __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rax
  char *v30; // rdx
  unsigned int v31; // eax
  unsigned __int8 *v32; // r9
  __int64 v33; // r11
  unsigned __int8 v34; // dl
  __int64 v35; // rcx
  char *v36; // rdx
  __int64 v37; // r9
  char v38; // al
  unsigned __int8 v39; // cl
  unsigned int v40; // r14d
  unsigned int v41; // r11d
  unsigned int j; // edx
  __int64 v43; // r10
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // r9
  unsigned int v46; // eax
  _OWORD v47[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v48[64]; // [rsp+60h] [rbp-78h] BYREF

  memset(v48, 0, sizeof(v48));
  v2 = RssNumaCommit;
  v3 = 0;
  v4 = (unsigned int)RssNumaNodeCount;
  v5 = RssNumaCommit;
  v6 = 0;
  v7 = (char *)RssProcessors
     + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)];
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  memset(v5, 0, v4);
  for ( i = 0; i < *(unsigned __int8 *)(a1 + 162); ++i )
  {
    v9 = (unsigned __int64)*(unsigned __int8 *)(i + a1 + 24) << 6;
    v48[*(unsigned __int8 *)(i + a1 + 24)] = i;
    v10 = *(unsigned __int16 *)&v7[v9 + 36];
    v11 = v6 + 1;
    v12 = v2[v10];
    if ( v12 )
      v11 = v6;
    v2[v10] = v12 + 1;
    v6 = v11;
  }
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  KeAcquireSpinLockAtDpcLevel(&RssStaticCommitLock);
  v13 = *(_BYTE *)(a1 + 162);
  v14 = *(_BYTE *)(a1 + 161);
  if ( v13 == v14 )
  {
    if ( v13 )
    {
      v35 = *(_QWORD *)(a1 + 104);
      v36 = (char *)(a1 + 24);
      v37 = v13;
      do
      {
        v38 = *v36++;
        v35 |= 1LL << v38;
        *(_QWORD *)(a1 + 104) = v35;
        --v37;
      }
      while ( v37 );
    }
    *(_BYTE *)(a1 + 160) = v14;
  }
  else if ( *(_DWORD *)(a1 + 152) == 4 )
  {
    v15 = 0;
    while ( v14 > v6 )
    {
      v31 = v14 / v6;
      v6 = 0;
      if ( (_DWORD)RssNumaNodeCount )
      {
        v32 = (unsigned __int8 *)RssNumaCommit;
        v33 = (unsigned int)RssNumaNodeCount;
        do
        {
          v34 = *v32;
          if ( *v32 > v15 )
          {
            if ( v34 <= v15 + (unsigned int)(unsigned __int8)v31 )
            {
              v14 += v15 - v34;
            }
            else
            {
              ++v6;
              v14 -= v31;
            }
          }
          ++v32;
          --v33;
        }
        while ( v33 );
      }
      v15 += v31;
    }
    v16 = *(_BYTE *)(a1 + 162);
    v17 = *(_OWORD *)(a1 + 40);
    v47[0] = *(_OWORD *)(a1 + 24);
    v18 = *(_OWORD *)(a1 + 56);
    v47[1] = v17;
    v19 = *(_OWORD *)(a1 + 72);
    v47[2] = v18;
    v47[3] = v19;
    RssBuildHeap((__int64)v47, (__int64)v7, (__int64)v48, v16);
    v20 = RssNumaCommit;
    memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
    v21 = *(_BYTE *)(a1 + 162);
    v22 = 0;
    if ( v21 )
    {
      while ( 1 )
      {
        v23 = (unsigned __int8)RssHeapRemove(v47, (__int64)v7, (__int64)v48, v21 - v22);
        v24 = *(unsigned __int16 *)&v7[64 * v23 + 36];
        v25 = v21;
        v26 = v20[v24];
        if ( v26 <= v15 )
        {
          if ( v26 != v15 )
            goto LABEL_19;
          if ( v14 )
            break;
        }
LABEL_13:
        v21 = v25;
        if ( ++v22 >= (unsigned int)v25 )
          goto LABEL_14;
      }
      --v14;
LABEL_19:
      v29 = *(_QWORD *)(a1 + 104);
      ++*(_BYTE *)(a1 + 160);
      *(_QWORD *)(a1 + 104) = v29 | (1LL << v23);
      ++v20[v24];
      v25 = *(_BYTE *)(a1 + 162);
      goto LABEL_13;
    }
  }
  else
  {
    v39 = *(_BYTE *)(a1 + 160);
    v40 = 0;
    do
    {
      v41 = -1;
      for ( j = 0; j < v13; ++j )
      {
        v39 = *(_BYTE *)(a1 + 160);
        if ( v39 >= v14 )
          break;
        v43 = *(_QWORD *)(a1 + 104);
        v44 = *(unsigned __int8 *)(j + a1 + 24);
        if ( !_bittest64(&v43, v44) )
        {
          v45 = (unsigned __int64)(unsigned __int8)v44 << 6;
          v46 = *(_DWORD *)&v7[v45 + 32];
          if ( v46 == v40 )
          {
            ++v39;
            *(_QWORD *)(a1 + 104) = v43 | (1LL << *(_BYTE *)(j + a1 + 24));
            *(_BYTE *)(a1 + 160) = v39;
            v46 = *(_DWORD *)&v7[v45 + 32];
          }
          if ( v41 > v46 )
            v41 = v46;
        }
      }
      v40 = v41;
    }
    while ( v39 != v14 );
  }
LABEL_14:
  if ( *(_BYTE *)(a1 + 162) )
  {
    do
    {
      v27 = *(unsigned __int8 *)(v3 + a1 + 24);
      v28 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v28, v27) )
      {
        v30 = (char *)RssProcessors
            + 64
            * ((unsigned __int8)v27
             + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]);
        *((_DWORD *)v30 + 8) += *(unsigned __int8 *)(a1 + 163);
        *((_DWORD *)RssNumaStaticCommit + *((unsigned __int16 *)v30 + 18)) += *(unsigned __int8 *)(a1 + 163);
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
}
