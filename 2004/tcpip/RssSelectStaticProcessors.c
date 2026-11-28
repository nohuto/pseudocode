/*
 * XREFs of RssSelectStaticProcessors @ 0x1C0258690
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0256008 (RssStartStaticAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     RssBuildHeap @ 0x1C01AF524 (RssBuildHeap.c)
 *     RssHeapRemove @ 0x1C01AF660 (RssHeapRemove.c)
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
  unsigned int v13; // r8d
  unsigned int v14; // esi
  __int64 v15; // rcx
  char *v16; // rdx
  __int64 v17; // r9
  char v18; // al
  unsigned __int8 v19; // r14
  unsigned int v20; // eax
  int v21; // eax
  unsigned __int8 *v22; // r9
  __int64 v23; // r11
  unsigned int v24; // edx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  _BYTE *v28; // r12
  unsigned __int8 v29; // bp
  int v30; // r15d
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  __int64 v34; // rax
  unsigned __int8 v35; // cl
  unsigned int v36; // r14d
  unsigned int v37; // r11d
  unsigned int v38; // edx
  __int64 v39; // r10
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // r9
  unsigned int v42; // eax
  unsigned __int64 v43; // r8
  __int64 v44; // rax
  char *v45; // rdx
  _OWORD v46[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v47[64]; // [rsp+60h] [rbp-78h] BYREF

  memset(v47, 0, sizeof(v47));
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
    v47[*(unsigned __int8 *)(i + a1 + 24)] = i;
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
  v13 = *(unsigned __int8 *)(a1 + 162);
  v14 = *(unsigned __int8 *)(a1 + 161);
  if ( (_BYTE)v13 == (_BYTE)v14 )
  {
    if ( (_BYTE)v13 )
    {
      v15 = *(_QWORD *)(a1 + 104);
      v16 = (char *)(a1 + 24);
      v17 = *(unsigned __int8 *)(a1 + 162);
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
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 152) == 4 )
  {
    v19 = 0;
    v20 = *(unsigned __int8 *)(a1 + 161);
    if ( v14 > v6 )
    {
      do
      {
        v21 = v20 / v6;
        v6 = 0;
        if ( (_DWORD)RssNumaNodeCount )
        {
          v22 = (unsigned __int8 *)RssNumaCommit;
          v23 = (unsigned int)RssNumaNodeCount;
          do
          {
            v24 = *v22;
            if ( (unsigned __int8)v24 > v19 )
            {
              if ( v24 <= v19 + (unsigned int)(unsigned __int8)v21 )
              {
                LOBYTE(v14) = v19 - v24 + v14;
              }
              else
              {
                ++v6;
                LOBYTE(v14) = v14 - v21;
              }
            }
            ++v22;
            --v23;
          }
          while ( v23 );
        }
        v19 += v21;
        v20 = (unsigned __int8)v14;
      }
      while ( (unsigned __int8)v14 > v6 );
    }
    v25 = *(_OWORD *)(a1 + 40);
    v46[0] = *(_OWORD *)(a1 + 24);
    v26 = *(_OWORD *)(a1 + 56);
    v46[1] = v25;
    v27 = *(_OWORD *)(a1 + 72);
    v46[2] = v26;
    v46[3] = v27;
    RssBuildHeap((__int64)v46, (__int64)v7, (__int64)v47, v13);
    v28 = RssNumaCommit;
    memset(RssNumaCommit, 0, (unsigned int)RssNumaNodeCount);
    v29 = *(_BYTE *)(a1 + 162);
    v30 = 0;
    if ( v29 )
    {
      while ( 1 )
      {
        v31 = RssHeapRemove((unsigned __int8 *)v46, (__int64)v7, (__int64)v47, v29 - v30);
        v32 = *(unsigned __int16 *)&v7[64 * v31 + 36];
        v33 = v29;
        if ( v28[v32] <= v19 )
        {
          if ( v28[v32] != v19 )
            goto LABEL_25;
          if ( (_BYTE)v14 )
            break;
        }
LABEL_26:
        v29 = v33;
        if ( ++v30 >= (unsigned int)v33 )
          goto LABEL_38;
      }
      LOBYTE(v14) = v14 - 1;
LABEL_25:
      v34 = *(_QWORD *)(a1 + 104);
      ++*(_BYTE *)(a1 + 160);
      *(_QWORD *)(a1 + 104) = v34 | (1LL << v31);
      ++v28[v32];
      v33 = *(_BYTE *)(a1 + 162);
      goto LABEL_26;
    }
  }
  else
  {
    v35 = *(_BYTE *)(a1 + 160);
    v36 = 0;
    do
    {
      v37 = -1;
      v38 = 0;
      if ( (_BYTE)v13 )
      {
        do
        {
          v35 = *(_BYTE *)(a1 + 160);
          if ( v35 >= (unsigned __int8)v14 )
            break;
          v39 = *(_QWORD *)(a1 + 104);
          v40 = *(unsigned __int8 *)(v38 + a1 + 24);
          if ( !_bittest64(&v39, v40) )
          {
            v41 = v40 << 6;
            v42 = *(_DWORD *)&v7[v41 + 32];
            if ( v42 == v36 )
            {
              ++v35;
              *(_QWORD *)(a1 + 104) = v39 | (1LL << *(_BYTE *)(v38 + a1 + 24));
              *(_BYTE *)(a1 + 160) = v35;
              v42 = *(_DWORD *)&v7[v41 + 32];
            }
            if ( v37 > v42 )
              v37 = v42;
          }
          ++v38;
        }
        while ( v38 < v13 );
      }
      v36 = v37;
    }
    while ( v35 != (_BYTE)v14 );
  }
LABEL_38:
  if ( *(_BYTE *)(a1 + 162) )
  {
    do
    {
      v43 = *(unsigned __int8 *)(v3 + a1 + 24);
      v44 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v44, v43) )
      {
        v45 = (char *)RssProcessors + 64 * (v43 + (unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)]);
        *((_DWORD *)v45 + 8) += *(unsigned __int8 *)(a1 + 163);
        *((_DWORD *)RssNumaStaticCommit + *((unsigned __int16 *)v45 + 18)) += *(unsigned __int8 *)(a1 + 163);
      }
      ++v3;
    }
    while ( v3 < *(unsigned __int8 *)(a1 + 162) );
  }
  KeReleaseSpinLockFromDpcLevel(&RssStaticCommitLock);
}
