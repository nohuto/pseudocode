/*
 * XREFs of LfsWriteLfsRestart @ 0x1C012165C
 * Callers:
 *     LfsWriteRestartArea @ 0x1C0120A4C (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1C0137BA4 (LfsCloseLogFile.c)
 *     LfsInitializeLogFilePriv @ 0x1C015FC08 (LfsInitializeLogFilePriv.c)
 * Callees:
 *     LfsFlushToLsnPriv @ 0x1C00E2DF8 (LfsFlushToLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x1C00E33BC (LfsDeallocateLbcb.c)
 *     LfsAllocateLbcb @ 0x1C01218D0 (LfsAllocateLbcb.c)
 */

void __fastcall LfsWriteLfsRestart(__int64 a1, char a2)
{
  char v4; // r15
  __int64 Lbcb; // r14
  __int64 *v6; // rsi
  int v7; // edx
  int v8; // eax
  __int64 v9; // rcx
  __int64 *v10; // rcx
  __int64 **v11; // rax
  int v12; // eax
  int v13; // ecx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  int v17; // edx
  int v18; // edx
  __int64 v19; // rdx
  __int64 **v20; // rcx
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 **v23; // rax

  v4 = qword_1C008F718 == 0LL;
  Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL);
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v21 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v21 + 100) & 0x20) != 0 )
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v21 + 88), 1, 1);
    }
    LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL);
  }
  v6 = *(__int64 **)(a1 + 144);
  if ( v6 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v6 + 21) & 8) != 0 )
      LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    v7 = -*(_DWORD *)(a1 + 40) & (*(_DWORD *)(a1 + 40) + *((_DWORD *)v6 + 10) - 1);
    v8 = *((_DWORD *)v6 + 6);
    if ( v7 != v8 )
    {
      *((_DWORD *)v6 + 6) = v7;
      v9 = *(_QWORD *)(a1 + 64);
      if ( v9 == *(_QWORD *)(a1 + 56) )
      {
        v9 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 64) = v9;
        v7 = *((_DWORD *)v6 + 6);
      }
      *(_QWORD *)(a1 + 64) = v9 - (unsigned int)(v8 - v7);
      v10 = (__int64 *)*v6;
      v11 = (__int64 **)v6[1];
      if ( *(__int64 **)(*v6 + 8) != v6 || *v11 != v6 )
        goto LABEL_34;
      *v11 = v10;
      v10[1] = (__int64)v11;
      *((_DWORD *)v6 + 21) &= ~2u;
      v12 = *((_DWORD *)v6 + 6);
      v13 = *((_DWORD *)v6 + 10);
      if ( v12 == v13 )
      {
        if ( *((_DWORD *)v6 + 7) == v12 )
        {
          v19 = *(v6 - 2);
          v20 = (__int64 **)*(v6 - 1);
          if ( *(__int64 **)(v19 + 8) != v6 - 2 || *v20 != v6 - 2 )
            goto LABEL_34;
          *v20 = (__int64 *)v19;
          *(_QWORD *)(v19 + 8) = v20;
          LfsDeallocateLbcb(a1, v6 - 3);
        }
      }
      else
      {
        v14 = *(unsigned int *)(a1 + 40);
        v15 = v13 & *(_DWORD *)(a1 + 44);
        v16 = *(_QWORD *)(a1 + 64) - v14;
        *(_DWORD *)(a1 + 72) = v15;
        *(_QWORD *)(a1 + 64) = v16;
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_DWORD *)v6 + 21) |= 0x40u;
        }
        else
        {
          v17 = *((_DWORD *)v6 + 21);
          if ( (_DWORD)v14 + *((_DWORD *)v6 + 7) == *((_DWORD *)v6 + 6) )
            v18 = v17 | 0x40;
          else
            v18 = v17 | 0x80;
          *((_DWORD *)v6 + 21) = v18;
        }
        *(_DWORD *)(a1 + 428) |= 0x810u;
      }
    }
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 || (*((_DWORD *)v6 + 21) & 4) == 0 )
      goto LABEL_17;
    v22 = (__int64 *)*v6;
    v23 = (__int64 **)v6[1];
    if ( *(__int64 **)(*v6 + 8) == v6 && *v23 == v6 )
    {
      *v23 = v22;
      v22[1] = (__int64)v23;
      *((_DWORD *)v6 + 21) &= ~2u;
      goto LABEL_17;
    }
LABEL_34:
    __fastfail(3u);
  }
LABEL_17:
  if ( a2 )
    LfsFlushToLsnPriv(a1, *(_QWORD *)(Lbcb + 96), 1, v4);
}
