/*
 * XREFs of LedbatCumulativeAck @ 0x1C0149D7C
 * Callers:
 *     TcpCcmCumulativeAck @ 0x1C00236C0 (TcpCcmCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C014A1AC (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C014A2B8 (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatCumulativeAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        char a8,
        int a9,
        char a10)
{
  unsigned int v11; // r14d
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r8
  unsigned int v17; // esi
  unsigned int v18; // r11d
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  int v21; // r10d
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  int v26; // r9d
  unsigned int v27; // ecx
  int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax

  v11 = a4;
  v14 = *((int *)a1 + 4);
  v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v15 < *((_QWORD *)a1 + 3) + v14 )
      goto LABEL_59;
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v16, a4);
  }
  else if ( (_DWORD)v14 && *a2 <= 2 * (int)a4 )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  if ( a8 )
  {
    if ( a6 - a9 < 0 )
    {
      if ( a10 )
        goto LABEL_59;
      if ( *a2 < a5 )
        goto LABEL_59;
      v33 = *a2 - a5;
      *a2 = v33;
      if ( a5 < v11 )
        goto LABEL_59;
      v32 = v11 + v33;
    }
    else
    {
      v32 = *a3;
    }
    *a2 = v32;
    goto LABEL_59;
  }
  v17 = a5;
  v18 = *a2;
  if ( 8 * v11 < a5 )
    v17 = 8 * v11;
  if ( v18 < *a3 )
  {
    if ( *a3 == -1 && *a1 < a1[10] / 4 )
    {
      *a3 = v18;
      goto LABEL_59;
    }
    a4 = 16LL;
    v19 = 1;
    v20 = 16;
    v21 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v21 < 16 )
      v20 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v17 / v20 <= 1 )
    {
      v23 = 1;
    }
    else
    {
      v22 = 16;
      if ( v21 < 16 )
        v22 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      v23 = v17 / v22;
    }
    v24 = a7;
    if ( v18 + v23 < a7 )
    {
      v25 = 16;
      if ( v21 < 16 )
        v25 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v17 / v25 > 1 )
      {
        if ( v21 < 16 )
          a4 = (unsigned int)v21;
        v19 = v17 / (unsigned int)a4;
      }
      v24 = v18 + v19;
    }
LABEL_40:
    *a2 = v24;
    goto LABEL_59;
  }
  if ( (unsigned __int8)LedbatManageSlowDownEntry((_DWORD)a1, v15, (_DWORD)a2, (_DWORD)a3, v11) )
    goto LABEL_59;
  v26 = 16;
  v27 = v11;
  if ( (a1[2] + 2 * a1[10] - 1) / a1[2] < 16 )
    v26 = (a1[2] + 2 * a1[10] - 1) / a1[2];
  if ( *a2 > v11 )
    v27 = *a2;
  a4 = v17 * v11 / (v26 * v27);
  if ( *a1 < 0 )
  {
    if ( LedbatCfgNoAIMDExperiment )
    {
      a4 = (unsigned int)((int)a4 * *a1 / a1[10]);
    }
    else
    {
      v29 = v17 >> 1;
      if ( -(v17 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10] < v17 >> 1 )
        v29 = -(v17 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10];
      a4 = (unsigned int)a4 - v29;
    }
    v30 = *a2;
    v31 = 2 * v11;
    if ( (int)*a2 <= (int)(2 * v11 - a4) || (v31 = a7, *a2 = v30 + a4, v30 + (unsigned int)a4 > a7) )
      *a2 = v31;
    else
      v31 = v30 + a4;
    if ( v31 < *a3 )
      *a3 = v31;
  }
  else
  {
    if ( LedbatCfgNoAIMDExperiment )
      a4 = (unsigned int)((int)a4 * *a1 / a1[10]);
    v24 = a7;
    v28 = 1;
    if ( (int)a4 > 1 )
      v28 = a4;
    *a2 += v28;
    if ( *a2 > a7 )
      goto LABEL_40;
  }
LABEL_59:
  LedbatEtwEvent(a1, 5LL, v15, a4);
  return 0LL;
}
