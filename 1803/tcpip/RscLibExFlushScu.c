/*
 * XREFs of RscLibExFlushScu @ 0x1C006EDD0
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C006E540 (FlReceiveNetBufferListChain.c)
 *     RSCLIBFlushContext @ 0x1C006F1B8 (RSCLIBFlushContext.c)
 * Callees:
 *     RsclibFixupTCPChecksum @ 0x1C01AA4A8 (RsclibFixupTCPChecksum.c)
 */

__int64 *__fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 *v4; // rdi
  __int64 *v9; // r9
  __int64 v10; // rbp
  unsigned __int16 *v11; // r10
  unsigned __int16 *v12; // r15
  __int64 v13; // r13
  _QWORD *v14; // r11
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int16 v17; // r10
  _WORD *v18; // r9
  unsigned __int16 v19; // r10
  int v20; // edx
  unsigned __int16 v21; // ax
  char *v22; // rcx
  int v23; // eax
  int v24; // edx
  char *v25; // rdx
  int v26; // edx

  v4 = (__int64 *)*((_QWORD *)a1 + 2);
  if ( !v4 )
    return 0LL;
  if ( a1[40] == 1 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
  }
  else
  {
    v9 = (__int64 *)*v4;
    v10 = v4[1];
    v11 = (unsigned __int16 *)(*v4 + 72);
    v12 = (unsigned __int16 *)(*v4 + 74);
    v13 = *(_QWORD *)(v10 + 8);
    *v4 = 0LL;
    v14 = (_QWORD *)v13;
    v4[6] = (__int64)v9;
    *((_QWORD *)a1 + 2) = 0LL;
    v9[8] = a2;
    *((_WORD *)v9 + 36) = *(_WORD *)(v10 + 40) + a1[1] + *a1 + a1[2];
    v15 = *(_WORD *)(v13 + 40) - *(_WORD *)(v10 + 40) - *(_WORD *)(v10 + 24);
    *((_WORD *)v9 + 37) = v15;
    *(_DWORD *)(v13 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(v9[1] + 8);
      *(_DWORD *)(v16 + 40) -= *v11 + *v12;
      *(_DWORD *)(v16 + 44) += *v11;
      *(_QWORD *)(v16 + 24) += *v11;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v9 = (__int64 *)*v9;
    }
    while ( v9 );
    *(_DWORD *)(v10 + 24) += *(_DWORD *)(v16 + 40) * (a1[40] - 1);
    *((_WORD *)v4 + 160) = a1[40];
    *((_WORD *)v4 + 161) = 0;
    v17 = *((_WORD *)a1 + 21);
    v18 = (_WORD *)(*a1 + *(unsigned int *)(v10 + 40) + *(_QWORD *)(v13 + 24));
    if ( a1[1] == 40 )
    {
      v18[2] = __ROR2__(v17, 8);
    }
    else
    {
      v19 = __ROR2__(v17 + 20, 8);
      v20 = (unsigned __int16)~v18[1];
      v21 = ~v18[5];
      v18[1] = v19;
      v18[5] = ~(v19
               + v21
               + v20
               + ((v19 + (unsigned int)v21 + v20) >> 16)
               + (((unsigned __int16)(v19 + v21 + v20) + ((v19 + (unsigned int)v21 + v20) >> 16)) >> 16));
    }
    v22 = (char *)v18 + a1[1];
    *((_DWORD *)v22 + 2) = *((_DWORD *)a1 + 9);
    *((_WORD *)v22 + 7) = *((_WORD *)a1 + 22);
    if ( a1[41] )
      v22[13] |= 8u;
    if ( a1[2] > 0x14u )
    {
      v25 = v22 + 20;
      if ( v22[20] == 1 )
        v25 = v22 + 22;
      *(_DWORD *)(v25 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 17));
      *(_DWORD *)(v25 + 6) = _byteswap_ulong(*((_DWORD *)v4 + 18));
      v26 = *((_DWORD *)v4 + 17);
      if ( *((_DWORD *)v4 + 16) - v26 < 0 )
        *((_DWORD *)v4 + 82) = v26 - *((_DWORD *)v4 + 16);
      else
        *((_DWORD *)v4 + 82) = *((_DWORD *)v4 + 16) - v26;
    }
    v23 = *((_DWORD *)v4 + 36);
    if ( (v23 & 8) != 0 )
    {
      *((_DWORD *)v4 + 36) = v23 | 0x80;
      *((_WORD *)v22 + 8) = 0;
    }
    else
    {
      RsclibFixupTCPChecksum(&v22[-a1[1]], a1, 0LL);
    }
    v24 = *((unsigned __int16 *)a1 + 21);
    *a3 = a1[40];
    *a4 = v24 - a1[2];
  }
  return v4;
}
