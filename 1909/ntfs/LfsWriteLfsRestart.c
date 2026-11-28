/*
 * XREFs of LfsWriteLfsRestart @ 0x1C00B90B4
 * Callers:
 *     LfsWriteRestartArea @ 0x1C00B8484 (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1C0153864 (LfsCloseLogFile.c)
 *     LfsInitializeLogFilePriv @ 0x1C017527C (LfsInitializeLogFilePriv.c)
 * Callees:
 *     LfsAllocateLbcb @ 0x1C00B932C (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C00FBC18 (LfsFlushToLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x1C01457A4 (LfsDeallocateLbcb.c)
 */

__int64 __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3, __int64 a4)
{
  bool v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 Lbcb; // r14
  __int64 result; // rax
  __int64 *v12; // rsi
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 **v17; // rax
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 **v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-38h]
  __int64 v28; // [rsp+20h] [rbp-38h]

  v7 = qword_1C008E5F8 == 0LL;
  LOBYTE(a4) = a3;
  Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, a4, 0LL);
  v27 = Lbcb;
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v24 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v24 + 100) & 0x20) != 0 )
      {
        LOBYTE(v9) = 1;
        LOBYTE(v8) = 1;
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v24 + 88), v8, v9, 0LL);
      }
    }
    LOBYTE(v9) = 1;
    LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v9, v27);
    LOBYTE(v25) = a3;
    Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, v25, v28);
    v27 = Lbcb;
  }
  result = a1 + 144;
  v12 = *(__int64 **)(a1 + 144);
  if ( v12 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v12 + 21) & 8) != 0 )
    {
      LOBYTE(v9) = 1;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v9, v27);
    }
    v13 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v12 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v14 = *((_DWORD *)v12 + 6);
    if ( v13 == v14 )
      goto LABEL_15;
    *((_DWORD *)v12 + 6) = v13;
    v15 = *(_QWORD *)(a1 + 64);
    if ( v15 == *(_QWORD *)(a1 + 56) )
    {
      v15 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 64) = v15;
      v13 = *((_DWORD *)v12 + 6);
    }
    *(_QWORD *)(a1 + 64) = v15 - (unsigned int)(v14 - v13);
    v16 = (__int64 *)*v12;
    v17 = (__int64 **)v12[1];
    if ( *(__int64 **)(*v12 + 8) != v12 || *v17 != v12 )
      __fastfail(3u);
    *v17 = v16;
    v16[1] = (__int64)v17;
    *((_DWORD *)v12 + 21) &= ~2u;
    v18 = *((_DWORD *)v12 + 6);
    v19 = *((_DWORD *)v12 + 10);
    if ( v18 == v19 )
    {
      if ( *((_DWORD *)v12 + 7) == v18 )
      {
        v22 = *(v12 - 2);
        v23 = (__int64 **)*(v12 - 1);
        if ( *(__int64 **)(v22 + 8) != v12 - 2 || *v23 != v12 - 2 )
          __fastfail(3u);
        *v23 = (__int64 *)v22;
        *(_QWORD *)(v22 + 8) = v23;
        LfsDeallocateLbcb(a1, v12 - 3);
      }
      goto LABEL_15;
    }
    v20 = *(_DWORD *)(a1 + 44);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      *(_DWORD *)(a1 + 72) = v19 & v20;
      *(_QWORD *)(a1 + 64) -= *(unsigned int *)(a1 + 40);
    }
    else
    {
      *(_DWORD *)(a1 + 72) = v19 & v20;
      v21 = *(unsigned int *)(a1 + 40);
      *(_QWORD *)(a1 + 64) -= v21;
      if ( *((_DWORD *)v12 + 7) + (_DWORD)v21 != *((_DWORD *)v12 + 6) )
      {
        *((_DWORD *)v12 + 21) |= 0x80u;
LABEL_14:
        *(_DWORD *)(a1 + 428) |= 0x810u;
LABEL_15:
        result = *(unsigned int *)(a1 + 428);
        if ( (result & 8) == 0 )
        {
          result = *((unsigned int *)v12 + 21);
          if ( (result & 4) != 0 )
          {
            v26 = *v12;
            result = v12[1];
            if ( *(__int64 **)(*v12 + 8) != v12 || *(__int64 **)result != v12 )
              __fastfail(3u);
            *(_QWORD *)result = v26;
            *(_QWORD *)(v26 + 8) = result;
            *((_DWORD *)v12 + 21) &= ~2u;
          }
        }
        goto LABEL_16;
      }
    }
    *((_DWORD *)v12 + 21) |= 0x40u;
    goto LABEL_14;
  }
LABEL_16:
  if ( a2 )
  {
    LOBYTE(v9) = v7;
    LOBYTE(v8) = 1;
    return LfsFlushToLsnPriv(a1, *(_QWORD *)(Lbcb + 96), v8, v9, v27);
  }
  return result;
}
