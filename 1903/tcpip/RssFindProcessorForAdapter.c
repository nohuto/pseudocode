/*
 * XREFs of RssFindProcessorForAdapter @ 0x1C0259D58
 * Callers:
 *     RssRunLoadDistribution @ 0x1C02581E0 (RssRunLoadDistribution.c)
 * Callees:
 *     RssTransferProcessor @ 0x1C025AC9C (RssTransferProcessor.c)
 */

char __fastcall RssFindProcessorForAdapter(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // r15
  char v4; // bl
  unsigned __int8 v5; // di
  unsigned __int64 v8; // rbp
  char *v9; // rsi
  char *v10; // r13
  char v11; // r9
  unsigned int v13; // r11d
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // r10

  v3 = *(unsigned __int16 *)(a1 + 158);
  v4 = 0;
  v5 = 0;
  v8 = 0xFFFFFFFFLL;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v3];
  v10 = (char *)RssProcessorBusyArray + (unsigned int)RssGroupStartingIndex[v3];
  v11 = 0;
  if ( a3 )
    *a3 = 64;
  if ( *(_BYTE *)(a1 + 160) == *(_BYTE *)(a1 + 161) )
    return 0;
  v13 = *(unsigned __int8 *)(a1 + 162);
  v14 = 0LL;
  if ( !*(_BYTE *)(a1 + 162) )
    return v4;
  while ( 1 )
  {
    v15 = *(unsigned __int8 *)(v14 + a1 + 24);
    if ( !_bittest64(&a2, v15) )
      goto LABEL_16;
    if ( (_BYTE)v15 == *(_BYTE *)(a1 + 163) )
      v11 = 1;
    if ( v10[(unsigned __int8)v15] )
      goto LABEL_16;
    v16 = (unsigned __int64)(unsigned __int8)v15 << 6;
    v17 = *(_QWORD *)&v9[v16 + 24];
    if ( !v17 )
      break;
    if ( v17 != a1 && (!v4 || v8 > *(_QWORD *)&v9[v16]) )
    {
      v8 = *(_QWORD *)&v9[v16];
      v4 = 1;
      v5 = *(_BYTE *)(v14 + a1 + 24);
      if ( v11 )
        *(_BYTE *)(a1 + 163) = v15;
    }
LABEL_16:
    v14 = (unsigned int)(v14 + 1);
    if ( (unsigned int)v14 >= v13 )
      goto LABEL_20;
  }
  v5 = *(_BYTE *)(v14 + a1 + 24);
  v4 = 1;
  if ( !v11 )
    goto LABEL_21;
  *(_BYTE *)(a1 + 163) = v15;
LABEL_20:
  if ( !v4 )
    return v4;
LABEL_21:
  LOBYTE(v15) = v5;
  RssTransferProcessor((unsigned __int16)v3, v15, a1);
  v9[64 * (unsigned __int64)v5 + 40] = 10;
  if ( a3 )
    *a3 = v5;
  return v4;
}
