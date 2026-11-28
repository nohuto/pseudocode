/*
 * XREFs of RscLibExFlushScu @ 0x1C0031104
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C00308B0 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     RsclibFixupTCPChecksum @ 0x1C01C5B10 (RsclibFixupTCPChecksum.c)
 */

__int64 **__fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 **v4; // rdi
  __int64 *v9; // r10
  __int64 *v10; // r8
  __int64 v11; // r11
  unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // r14
  _QWORD *v14; // rsi
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int16 v17; // r9
  _WORD *v18; // r8
  char *v19; // r9
  int v20; // eax
  int v21; // edx
  unsigned __int16 v22; // r9
  int v23; // edx
  unsigned __int16 v24; // ax
  bool v25; // zf
  __int64 v26; // rax
  unsigned __int32 v27; // ecx
  __int64 v28; // rax
  int v29; // r8d
  int v30; // edx
  int v31; // r8d

  v4 = (__int64 **)*((_QWORD *)a1 + 2);
  if ( !v4 )
    return 0LL;
  if ( a1[34] == 1 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
  }
  else
  {
    v9 = v4[1];
    v10 = *v4;
    v11 = v9[1];
    *v4 = 0LL;
    v12 = (unsigned __int16 *)(v10 + 9);
    v4[6] = v10;
    v13 = (unsigned __int16 *)v10 + 37;
    *((_QWORD *)a1 + 2) = 0LL;
    v14 = (_QWORD *)v11;
    v10[8] = a2;
    *((_WORD *)v10 + 36) = *((_WORD *)v9 + 20) + a1[1] + a1[2] + *a1;
    v15 = *(_WORD *)(v11 + 40) - *((_WORD *)v9 + 20) - *((_WORD *)v9 + 12);
    *((_WORD *)v10 + 37) = v15;
    *(_DWORD *)(v11 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(v10[1] + 8);
      *(_DWORD *)(v16 + 40) -= *v12 + *v13;
      *(_DWORD *)(v16 + 44) += *v12;
      *(_QWORD *)(v16 + 24) += *v12;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v10 = (__int64 *)*v10;
    }
    while ( v10 );
    *((_DWORD *)v9 + 6) += *(_DWORD *)(v16 + 40) * (a1[34] - 1);
    *((_WORD *)v4 + 160) = a1[34];
    *((_WORD *)v4 + 161) = 0;
    v17 = *((_WORD *)a1 + 16);
    v18 = (_WORD *)(*a1 + *((unsigned int *)v9 + 10) + *(_QWORD *)(v11 + 24));
    if ( a1[1] == 40 )
    {
      v18[2] = __ROR2__(v17, 8);
    }
    else
    {
      v22 = __ROR2__(v17 + 20, 8);
      v23 = (unsigned __int16)~v18[1];
      v24 = ~v18[5];
      v18[1] = v22;
      v18[5] = ~(v22
               + v24
               + v23
               + ((v22 + (unsigned int)v24 + v23) >> 16)
               + (((unsigned __int16)(v22 + v24 + v23) + ((v22 + (unsigned int)v24 + v23) >> 16)) >> 16));
    }
    v19 = (char *)v18 + a1[1];
    if ( a1[5] == 6 )
    {
      *((_DWORD *)v19 + 2) = *((_DWORD *)a1 + 11);
      *((_WORD *)v19 + 7) = *((_WORD *)a1 + 18);
      if ( a1[35] )
        v19[13] |= 8u;
      if ( a1[2] > 0x14u )
      {
        v25 = v19[20] == 1;
        v26 = 24LL;
        v27 = _byteswap_ulong(*((_DWORD *)v4 + 17));
        if ( v19[20] != 1 )
          v26 = 22LL;
        *(_DWORD *)&v19[v26] = v27;
        v28 = 28LL;
        if ( !v25 )
          v28 = 26LL;
        *(_DWORD *)&v19[v28] = _byteswap_ulong(*((_DWORD *)v4 + 18));
        v29 = *((_DWORD *)v4 + 17);
        v30 = *((_DWORD *)v4 + 16) - v29;
        v31 = v29 - *((_DWORD *)v4 + 16);
        if ( v30 >= 0 )
          v31 = v30;
        *((_DWORD *)v4 + 82) = v31;
      }
      v20 = *((_DWORD *)v4 + 36);
      if ( (v20 & 8) != 0 )
      {
        *((_DWORD *)v4 + 36) = v20 | 0x80;
        *((_WORD *)v19 + 8) = 0;
      }
      else
      {
        RsclibFixupTCPChecksum(&v19[-a1[1]], a1);
      }
    }
    else
    {
      *((_WORD *)v19 + 2) = __ROR2__(*((_WORD *)a1 + 16), 8);
      *((_WORD *)v19 + 3) = 0;
      *((_WORD *)v4 + 161) = *((_WORD *)a1 + 4) - *a1 - a1[1] - 8;
    }
    v21 = *((unsigned __int16 *)a1 + 16);
    *a3 = a1[34];
    *a4 = v21 - a1[2];
  }
  return v4;
}
