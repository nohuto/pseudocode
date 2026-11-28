/*
 * XREFs of LfsWriteLfsRestart @ 0x1C0111A8C
 * Callers:
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1C012825C (LfsCloseLogFile.c)
 *     LfsInitializeLogFilePriv @ 0x1C0155644 (LfsInitializeLogFilePriv.c)
 * Callees:
 *     LfsFlushToLsnPriv @ 0x1C00CB360 (LfsFlushToLsnPriv.c)
 *     LfsAllocateLbcb @ 0x1C0111DD8 (LfsAllocateLbcb.c)
 *     LfsDeallocateLbcb @ 0x1C0115AC0 (LfsDeallocateLbcb.c)
 */

void __fastcall LfsWriteLfsRestart(__int64 a1, char a2, char a3, __int64 a4)
{
  char v7; // r15
  __int64 Lbcb; // r14
  __int64 *v9; // rsi
  int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  int v15; // eax
  int v16; // ecx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rcx
  int v20; // edx
  int v21; // edx
  __int64 v22; // rdx
  __int64 **v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 *v26; // rcx
  __int64 **v27; // rax

  v7 = qword_1C0086618 == 0LL;
  LOBYTE(a4) = a3;
  Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, a4, 0LL);
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v24 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v24 + 100) & 0x20) != 0 )
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v24 + 88), 1, 1);
    }
    LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    LOBYTE(v25) = a3;
    Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL, v25, 0LL);
  }
  v9 = *(__int64 **)(a1 + 144);
  if ( v9 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v9 + 21) & 8) != 0 )
      LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
    v10 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v9 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v11 = *((_DWORD *)v9 + 6);
    if ( v10 != v11 )
    {
      *((_DWORD *)v9 + 6) = v10;
      v12 = *(_QWORD *)(a1 + 64);
      if ( v12 == *(_QWORD *)(a1 + 56) )
      {
        v12 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 64) = v12;
        v10 = *((_DWORD *)v9 + 6);
      }
      *(_QWORD *)(a1 + 64) = v12 - (unsigned int)(v11 - v10);
      v13 = (__int64 *)*v9;
      v14 = (__int64 **)v9[1];
      if ( *(__int64 **)(*v9 + 8) != v9 || *v14 != v9 )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = (__int64)v14;
      *((_DWORD *)v9 + 21) &= ~2u;
      v15 = *((_DWORD *)v9 + 6);
      v16 = *((_DWORD *)v9 + 10);
      if ( v15 == v16 )
      {
        if ( *((_DWORD *)v9 + 7) == v15 )
        {
          v22 = *(v9 - 2);
          v23 = (__int64 **)*(v9 - 1);
          if ( *(__int64 **)(v22 + 8) != v9 - 2 || *v23 != v9 - 2 )
            __fastfail(3u);
          *v23 = (__int64 *)v22;
          *(_QWORD *)(v22 + 8) = v23;
          LfsDeallocateLbcb(a1, v9 - 3);
        }
      }
      else
      {
        v17 = *(unsigned int *)(a1 + 40);
        v18 = v16 & *(_DWORD *)(a1 + 44);
        v19 = *(_QWORD *)(a1 + 64) - v17;
        *(_DWORD *)(a1 + 72) = v18;
        *(_QWORD *)(a1 + 64) = v19;
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_DWORD *)v9 + 21) |= 0x40u;
        }
        else
        {
          v20 = *((_DWORD *)v9 + 21);
          if ( (_DWORD)v17 + *((_DWORD *)v9 + 7) == *((_DWORD *)v9 + 6) )
            v21 = v20 | 0x40;
          else
            v21 = v20 | 0x80;
          *((_DWORD *)v9 + 21) = v21;
        }
        *(_DWORD *)(a1 + 428) |= 0x810u;
      }
    }
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 && (*((_DWORD *)v9 + 21) & 4) != 0 )
    {
      v26 = (__int64 *)*v9;
      v27 = (__int64 **)v9[1];
      if ( *(__int64 **)(*v9 + 8) != v9 || *v27 != v9 )
        __fastfail(3u);
      *v27 = v26;
      v26[1] = (__int64)v27;
      *((_DWORD *)v9 + 21) &= ~2u;
    }
  }
  if ( a2 )
    LfsFlushToLsnPriv(a1, *(_QWORD *)(Lbcb + 96), 1, v7);
}
