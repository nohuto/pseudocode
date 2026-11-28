/*
 * XREFs of RssReclaimQueue @ 0x1C02341C8
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0233100 (RssRunLoadDistribution.c)
 * Callees:
 *     RssTransferProcessor @ 0x1C02350C4 (RssTransferProcessor.c)
 */

char __fastcall RssReclaimQueue(__int64 a1, __int64 a2)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rdx
  __int64 v5; // r15
  char v6; // r12
  char *v7; // r11
  char v8; // bl
  unsigned __int8 v9; // r13
  __int64 v10; // r9
  __int64 v11; // r9
  char *v12; // rdi
  __int64 v13; // rbp
  unsigned __int64 v14; // r10
  __int64 v15; // r8
  unsigned __int8 v16; // cl
  char *v18; // [rsp+20h] [rbp-58h]
  __int16 v19; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v3 = *(unsigned __int16 *)(a1 + 158);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 104) & ~a2;
  v22 = *(_QWORD *)(a1 + 104);
  v19 = *(_WORD *)(a1 + 158);
  v6 = 0;
  v7 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v3];
  v8 = 0;
  v18 = (char *)RssProcessorBusyArray + (unsigned int)RssGroupStartingIndex[v3];
  v9 = 0;
  v10 = a1;
  v21 = 0LL;
  if ( *(_BYTE *)(a1 + 162) )
  {
    v11 = 0LL;
    v12 = (char *)(a1 + 24);
    v13 = *(unsigned __int8 *)(a1 + 162);
    do
    {
      v14 = (unsigned __int64)(unsigned __int8)*v12 << 6;
      v15 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v7[v14 + 36]);
      if ( (v15 & v11) == 0 )
      {
        v11 |= v15;
        v16 = v9 + 1;
        v4 = v21;
        if ( (v22 & v15) != 0 )
          v16 = v9;
        v9 = v16;
      }
      if ( _bittest64(&v5, (unsigned __int8)*v12)
        && (((v5 & v15) - 1) & v5 & v15) != 0
        && !v18[(unsigned __int8)*v12]
        && (!v8 || *(_QWORD *)&v7[v14] < v4) )
      {
        v4 = *(_QWORD *)&v7[v14];
        v8 = 1;
        v21 = v4;
        v6 = *v12;
      }
      ++v12;
      --v13;
    }
    while ( v13 );
    v10 = a1;
    LOWORD(v3) = v19;
  }
  if ( v9 + (unsigned int)*(unsigned __int8 *)(v10 + 160) < *(unsigned __int8 *)(v10 + 161) )
    return 1;
  if ( v8 )
  {
    LOBYTE(v4) = v6;
    RssTransferProcessor((unsigned __int16)v3, v4, 0LL);
  }
  return v8;
}
