/*
 * XREFs of LfsPrepareLfcbForLogRecord @ 0x1C0111D10
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C4110 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     LfsFlushToLsnPriv @ 0x1C00CB360 (LfsFlushToLsnPriv.c)
 *     LfsAllocateLbcb @ 0x1C0111DD8 (LfsAllocateLbcb.c)
 */

void __fastcall LfsPrepareLfcbForLogRecord(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rbx
  char v4; // r14
  __int64 *v5; // r9
  unsigned int v6; // esi
  __int64 *v9; // r10
  int v10; // ecx
  __int64 Lbcb; // r10
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // [rsp+20h] [rbp-8h]

  v3 = (__int64 *)(a1 + 144);
  v4 = a3;
  v5 = *(__int64 **)(a1 + 144);
  v6 = a2;
  v9 = v5;
  if ( v5 != (__int64 *)(a1 + 144) )
  {
    v10 = *((_DWORD *)v5 + 10);
    if ( a2 > *((_DWORD *)v5 + 6) - v10 && (*(_DWORD *)(a1 + 428) & 8) == 0 && v10 != *(_DWORD *)(a1 + 80) )
    {
      if ( (__int64 *)v5[1] != v3 || (v13 = *v5, *(__int64 **)(*v5 + 8) != v5) )
        __fastfail(3u);
      *v3 = v13;
      *(_QWORD *)(v13 + 8) = v3;
      *((_DWORD *)v5 + 21) &= ~2u;
      goto LABEL_18;
    }
  }
  while ( 1 )
  {
    if ( v9 == v3 )
    {
      LOBYTE(a3) = v4;
      Lbcb = LfsAllocateLbcb(a1, 1LL, a3, 0LL, v14);
      if ( !Lbcb )
      {
        LfsFlushToLsnPriv(a1, LfsLiMax, 0, 1);
        v6 = a2;
LABEL_18:
        v9 = (__int64 *)*v3;
        continue;
      }
    }
    else
    {
      Lbcb = (__int64)(v9 - 3);
    }
    v12 = *(_DWORD *)(Lbcb + 48) - *(_DWORD *)(Lbcb + 64);
    a3 = *(unsigned int *)(a1 + 40);
    if ( v12 >= (unsigned int)a3 )
      v12 -= *(_DWORD *)(a1 + 80) * (v12 / (unsigned int)a3);
    if ( v12 >= v6 )
      break;
    v9 = *(__int64 **)(Lbcb + 24);
    v6 -= v12;
  }
}
