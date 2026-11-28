/*
 * XREFs of FsLibInitializeBucketsInfo @ 0x1C0234980
 * Callers:
 *     FsLibInitializeIoPerfTelemetry @ 0x1C0234698 (FsLibInitializeIoPerfTelemetry.c)
 * Callees:
 *     FsLibIsBucketsArrayValid @ 0x1C002BA00 (FsLibIsBucketsArrayValid.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

char __fastcall FsLibInitializeBucketsInfo(
        __int64 *a1,
        __int128 *a2,
        unsigned __int16 *a3,
        _WORD *a4,
        int a5,
        __int64 a6)
{
  unsigned int v8; // edi
  __int64 v9; // r14
  unsigned int v10; // r15d
  _QWORD *v11; // r13
  unsigned int v12; // r12d
  __int64 v13; // rcx
  int v14; // r10d
  unsigned __int16 v15; // r9
  unsigned int v16; // r15d
  unsigned int v17; // r12d
  __int16 v18; // cx
  int v19; // edx
  unsigned int v20; // edx
  char *PoolWithTag; // rax
  unsigned int v22; // r8d
  __int64 v23; // rcx
  char *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int128 v28; // [rsp+20h] [rbp-30h]
  __int128 v29; // [rsp+30h] [rbp-20h]
  __int64 v30; // [rsp+40h] [rbp-10h]

  v28 = *a2;
  v29 = a2[1];
  v30 = *((_QWORD *)a2 + 4);
  memset(a4, 0, 0x50uLL);
  v8 = 0;
  if ( a1 )
  {
    v9 = *a1;
    v10 = *((_DWORD *)a1 + 4);
    if ( !FsLibIsBucketsArrayValid((_QWORD *)*a1, v10) )
    {
      v10 = v29;
      v9 = v28;
    }
    v11 = (_QWORD *)a1[1];
    v12 = *((_DWORD *)a1 + 5);
    if ( !FsLibIsBucketsArrayValid(v11, v12) )
    {
      v12 = DWORD1(v29);
      v11 = (_QWORD *)*((_QWORD *)&v28 + 1);
    }
    v13 = *((_QWORD *)&v29 + 1);
    if ( (unsigned __int64)(a1[3] - 1) <= 0x1869F )
      v13 = a1[3];
    *((_QWORD *)a4 + 6) = v13;
  }
  else
  {
    v12 = DWORD1(v29);
    v10 = v29;
    v11 = (_QWORD *)*((_QWORD *)&v28 + 1);
    v9 = v28;
  }
  *((_DWORD *)a4 + 14) = v30;
  v14 = *a3;
  *a4 = v14;
  v15 = a3[1];
  a4[5] = v15;
  *((_QWORD *)a4 + 8) = *((_QWORD *)a3 + 1);
  v16 = v10 >> 3;
  v17 = v12 >> 3;
  *((_QWORD *)a4 + 9) = *((_QWORD *)a3 + 2);
  a4[6] = v16;
  a4[7] = v17;
  a4[4] = v17 + 1;
  v18 = (v17 + 1) * (v16 + 1);
  a4[3] = v18;
  v19 = (unsigned __int16)(v15 * v18);
  a4[1] = v19;
  v20 = (v14 * v19 + 63) & 0xFFFFFFC0;
  *((_DWORD *)a4 + 10) = v20;
  a4[2] = v15 * (v17 + 1);
  *((_DWORD *)a4 + 11) = a5 * v20;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)516,
                          8 * ((unsigned __int16)v16 + 2 * (unsigned int)(unsigned __int16)v17),
                          0x6554744Eu);
  *((_QWORD *)a4 + 4) = PoolWithTag;
  if ( PoolWithTag )
  {
    v22 = 0;
    v23 = (unsigned __int16)a4[7];
    v24 = &PoolWithTag[8 * v23];
    *((_QWORD *)a4 + 3) = v24;
    *((_QWORD *)a4 + 2) = &v24[8 * v23];
    if ( a4[6] )
    {
      do
      {
        v25 = v22++;
        *(_QWORD *)(*((_QWORD *)a4 + 2) + 8 * v25) = *(_QWORD *)(v9 + 8 * v25);
      }
      while ( v22 < (unsigned __int16)a4[6] );
      LOWORD(v23) = a4[7];
    }
    if ( (_WORD)v23 )
    {
      do
      {
        v26 = v8++;
        *(_QWORD *)(*((_QWORD *)a4 + 3) + 8 * v26) = v11[v26];
        *(_QWORD *)(*((_QWORD *)a4 + 4) + 8 * v26) = a6 * *(_QWORD *)(*((_QWORD *)a4 + 3) + 8 * v26) / 1000000000;
      }
      while ( v8 < (unsigned __int16)a4[7] );
    }
    return 1;
  }
  else
  {
    memset(a4, 0, 0x50uLL);
    return 0;
  }
}
