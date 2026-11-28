/*
 * XREFs of RssPrepareReceiveScaleParameters @ 0x1C02588FC
 * Callers:
 *     RssUpdateAdapter @ 0x1C02586AC (RssUpdateAdapter.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall RssPrepareReceiveScaleParameters(__int64 a1, char a2, __int64 a3)
{
  __int16 v5; // r8
  int v6; // eax
  int v7; // eax
  unsigned __int16 v8; // ax
  __int64 v9; // r14
  void *v10; // r14
  unsigned __int16 v11; // ax
  unsigned __int8 i; // dl
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v18; // rcx
  size_t v19; // r8

  *(_BYTE *)a3 = -119;
  *(_DWORD *)(a3 + 4) = 0;
  v5 = 0;
  if ( !a2 )
  {
    *(_WORD *)(a3 + 4) = 16;
    v5 = 16;
  }
  v6 = *(_DWORD *)(a1 + 144);
  if ( (v6 & 1) == 0 )
  {
    v5 |= 1u;
    *(_WORD *)(a3 + 4) = v5;
    v6 = *(_DWORD *)(a1 + 144);
  }
  if ( (v6 & 2) == 0 )
  {
    v5 |= 2u;
    *(_WORD *)(a3 + 4) = v5;
  }
  v7 = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a3 + 16) = 44;
  *(_DWORD *)(a3 + 8) = v7;
  if ( (*(_DWORD *)(a1 + 144) & 4) == 0 )
    *(_WORD *)(a3 + 4) = v5 | 4;
  v8 = *(_WORD *)(a1 + 156);
  *(_WORD *)(a3 + 2) = 44;
  if ( v8 < 0x614u )
  {
    v18 = *(unsigned int *)(a3 + 16);
    *(_BYTE *)(a3 + 1) = 1;
    v19 = *(unsigned __int16 *)(a1 + 120);
    *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 120);
    memmove((void *)(a3 + v18), (const void *)(a1 + 168), v19);
    v16 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 24) = v16;
  }
  else
  {
    v9 = *(unsigned int *)(a3 + 16);
    *(_BYTE *)(a3 + 1) = 2;
    v10 = (void *)(a3 + v9);
    v11 = 4 * *(_WORD *)(a1 + 120);
    *(_WORD *)(a3 + 12) = v11;
    memset(v10, 0, v11);
    for ( i = 0; i < (unsigned int)*(_WORD *)(a1 + 120); *((_BYTE *)v10 + 4 * v13 + 2) = *(_BYTE *)(v13 + a1 + 168) )
    {
      v13 = i++;
      *((_WORD *)v10 + 2 * v13) = *(_WORD *)(a1 + 158);
    }
    v14 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 28) = v14;
    *(_DWORD *)(a3 + 32) = 1;
    *(_DWORD *)(a3 + 36) = 16;
    *(_QWORD *)(v14 + a3) = 0LL;
    *(_QWORD *)(v14 + a3 + 8) = 0LL;
    *(_WORD *)(v14 + a3 + 8) = *(_WORD *)(a1 + 158);
    if ( *(_BYTE *)(a1 + 160) )
      v15 = *(_QWORD *)(a1 + 104);
    else
      v15 = 1LL << *(_BYTE *)(a1 + 168);
    *(_QWORD *)(v14 + a3) = v15;
    v16 = (unsigned int)(*(_DWORD *)(a3 + 28) + 16);
    *(_DWORD *)(a3 + 24) = v16;
    if ( *(_WORD *)(a1 + 156) >= 0x63Cu )
    {
      *(_BYTE *)(a3 + 1) = 3;
      *(_WORD *)(a3 + 40) = *(_WORD *)(a1 + 158);
      *(_BYTE *)(a3 + 42) = *(_BYTE *)(a1 + 168);
    }
  }
  *(_WORD *)(a3 + 20) = 40;
  if ( (*(_DWORD *)(a1 + 144) & 8) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  result = RssToeplitzHashKey;
  *(_OWORD *)(v16 + a3) = *(_OWORD *)RssToeplitzHashKey;
  *(_OWORD *)(v16 + a3 + 16) = *(_OWORD *)(result + 16);
  *(_QWORD *)(v16 + a3 + 32) = *(_QWORD *)(result + 32);
  return result;
}
