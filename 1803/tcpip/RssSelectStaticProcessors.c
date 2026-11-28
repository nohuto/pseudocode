/*
 * XREFs of RssSelectStaticProcessors @ 0x1C0234D34
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0233008 (RssStartStaticAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     RssBuildHeap @ 0x1C01A0DB8 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C01A0EF4 (RssHeapRemove.c)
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
  unsigned __int8 v13; // r9
  unsigned __int8 v14; // si
  __int64 v15; // rcx
  char *v16; // rdx
  __int64 v17; // r8
  char v18; // al
  unsigned __int8 v19; // r14
  unsigned int v20; // eax
  unsigned __int8 *v21; // r8
  __int64 v22; // r11
  unsigned __int8 v23; // dl
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  _BYTE *v27; // r12
  unsigned __int8 v28; // bp
  unsigned int v29; // r15d
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned __int8 v32; // al
  unsigned __int8 v33; // dl
  __int64 v34; // rax
  unsigned __int8 v35; // cl
  unsigned int v36; // r14d
  unsigned int v37; // ebp
  unsigned int v38; // r10d
  unsigned int j; // edx
  __int64 v40; // r9
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // r8
  unsigned int v43; // eax
  unsigned __int64 v44; // r8
  __int64 v45; // rax
  char *v46; // rdx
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
      v15 = *(_QWORD *)(a1 + 104);
      v16 = (char *)(a1 + 24);
      v17 = v13;
      do
      {
        v18 = *v16++;
        v15 |= 1LL << v18;
        *(_QWORD *)(a1 + 104) = v15;
        --v17;
      }
      while ( v17 );
    }
    *(_BYTE *)(a1 + 160) = v14;
    goto LABEL_40;
  }
  if ( *(_DWORD *)(a1 + 152) == 4 )
  {
    v19 = 0;
    while ( v14 > v6 )
    {
      v20 = v14 / v6;
      v6 = 0;
      if ( (_DWORD)RssNumaNodeCount )
      {
        v21 = (unsigned __int8 *)RssNumaCommit;
        v22 = (unsigned int)RssNumaNodeCount;
        do
        {
          v23 = *v21;
          if ( *v21 > v19 )
          {
            if ( v23 <= v19 + (unsigned int)(unsigned __int8)v20 )
            {
              v14 += v19 - v23;
            }
            else
            {
              ++v6;
              v14 -= v20;
            }
          }
          ++v21;
          --v22;
        }
        while ( v22 );
      }
      v19 += v20;
    }
    v24 = *(_OWORD *)(a1 + 40);
    v47[0] = *(_OWORD *)(a1 + 24);
    v25 = *(_OWORD *)(a1 + 56);
    v47[1] = v24;
    v26 = *(_OWORD *)(a1 + 72);
    v47[2] = v25;
    v47[3] = v26;
    RssBuildHeap((__int64)v47, (__int64)v7, (__int64)v48, v13);
    v27 = RssNumaCommit;
    memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
    v28 = *(_BYTE *)(a1 + 162);
    v29 = 0;
    if ( v28 )
    {
      do
      {
        v30 = RssHeapRemove((unsigned __int8 *)v47, (__int64)v7, (__int64)v48, v28 - v29);
        v31 = *(unsigned __int16 *)&v7[64 * v30 + 36];
        v32 = v28;
        v33 = v27[v31];
        if ( v33 <= v19 )
        {
          if ( v33 == v19 )
          {
            if ( !v14 )
            {
              v32 = v28;
              goto LABEL_27;
            }
            --v14;
          }
          v34 = *(_QWORD *)(a1 + 104);
          ++*(_BYTE *)(a1 + 160);
          *(_QWORD *)(a1 + 104) = v34 | (1LL << v30);
          ++v27[v31];
          v32 = *(_BYTE *)(a1 + 162);
        }
LABEL_27:
        v28 = v32;
        ++v29;
      }
      while ( v29 < v32 );
    }
  }
  else
  {
    v35 = *(_BYTE *)(a1 + 160);
    v36 = 0;
    v37 = v13;
    do
    {
      v38 = -1;
      for ( j = 0; j < v37; ++j )
      {
        v35 = *(_BYTE *)(a1 + 160);
        if ( v35 >= v14 )
          break;
        v40 = *(_QWORD *)(a1 + 104);
        v41 = *(unsigned __int8 *)(j + a1 + 24);
        if ( !_bittest64(&v40, v41) )
        {
          v42 = (unsigned __int64)(unsigned __int8)v41 << 6;
          v43 = *(_DWORD *)&v7[v42 + 32];
          if ( v43 == v36 )
          {
            ++v35;
            *(_QWORD *)(a1 + 104) = v40 | (1LL << *(_BYTE *)(j + a1 + 24));
            *(_BYTE *)(a1 + 160) = v35;
            v43 = *(_DWORD *)&v7[v42 + 32];
          }
          if ( v38 > v43 )
            v38 = v43;
        }
      }
      v36 = v38;
    }
    while ( v35 != v14 );
  }
LABEL_40:
  if ( *(_BYTE *)(a1 + 162) )
  {
    do
    {
      v44 = *(unsigned __int8 *)(v3 + a1 + 24);
      v45 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v45, v44) )
      {
        v46 = (char *)RssProcessors
            + 64
            * ((unsigned __int8)v44
             + (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]);
        *((_DWORD *)v46 + 8) += *(unsigned __int8 *)(a1 + 163);
        *((_DWORD *)RssNumaStaticCommit + *((unsigned __int16 *)v46 + 18)) += *(unsigned __int8 *)(a1 + 163);
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
}
