/*
 * XREFs of LedbatCumulativeAck @ 0x1C01160B4
 * Callers:
 *     TcpCcmCumulativeAck @ 0x1C005B820 (TcpCcmCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C01164E8 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C01165F4 (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatCumulativeAck(
        __int16 *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        char a8,
        int a9,
        char a10)
{
  __int64 v14; // rax
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r8
  unsigned int v17; // esi
  unsigned int v18; // r11d
  unsigned int v19; // r9d
  int v20; // r8d
  unsigned int v21; // ecx
  int v22; // r10d
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  int v27; // r9d
  unsigned int v28; // ecx
  int v29; // r9d
  int v30; // r8d
  int v31; // r9d
  unsigned int v32; // r8d
  unsigned int v33; // edx
  unsigned int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // eax

  v14 = *((int *)a1 + 4);
  v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v15 < *((_QWORD *)a1 + 3) + v14 )
      goto LABEL_59;
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v16);
  }
  else if ( (_DWORD)v14 && *a2 <= 2 * a4 )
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
      v36 = *a2 - a5;
      *a2 = v36;
      if ( a5 < a4 )
        goto LABEL_59;
      v35 = a4 + v36;
    }
    else
    {
      v35 = *a3;
    }
    *a2 = v35;
    goto LABEL_59;
  }
  v17 = a5;
  v18 = *a2;
  if ( 8 * a4 < a5 )
    v17 = 8 * a4;
  if ( v18 < *a3 )
  {
    if ( *a3 == -1 && *a1 < a1[10] / 4 )
    {
      *a3 = v18;
      goto LABEL_59;
    }
    v19 = 16;
    v20 = 1;
    v21 = 16;
    v22 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v22 < 16 )
      v21 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v17 / v21 <= 1 )
    {
      v24 = 1;
    }
    else
    {
      v23 = 16;
      if ( v22 < 16 )
        v23 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      v24 = v17 / v23;
    }
    v25 = a7;
    if ( v18 + v24 < a7 )
    {
      v26 = 16;
      if ( v22 < 16 )
        v26 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v17 / v26 > 1 )
      {
        if ( v22 < 16 )
          v19 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        v20 = v17 / v19;
      }
      v25 = v18 + v20;
    }
LABEL_40:
    *a2 = v25;
    goto LABEL_59;
  }
  if ( (unsigned __int8)LedbatManageSlowDownEntry((_DWORD)a1, v15, (_DWORD)a2, (_DWORD)a3, a4) )
    goto LABEL_59;
  v27 = 16;
  v28 = a4;
  if ( (a1[2] + 2 * a1[10] - 1) / a1[2] < 16 )
    v27 = (a1[2] + 2 * a1[10] - 1) / a1[2];
  if ( *a2 > a4 )
    v28 = *a2;
  v29 = v17 * a4 / (v27 * v28);
  if ( *a1 < 0 )
  {
    if ( LedbatCfgNoAIMDExperiment )
    {
      v31 = v29 * *a1 / a1[10];
    }
    else
    {
      v32 = v17 >> 1;
      if ( -(v17 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10] < v17 >> 1 )
        v32 = -(v17 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10];
      v31 = v29 - v32;
    }
    v33 = *a2;
    v34 = 2 * a4;
    if ( (int)*a2 <= (int)(2 * a4 - v31) || (v34 = a7, *a2 = v33 + v31, v33 + v31 > a7) )
      *a2 = v34;
    else
      v34 = v33 + v31;
    if ( v34 < *a3 )
      *a3 = v34;
  }
  else
  {
    if ( LedbatCfgNoAIMDExperiment )
      v29 = v29 * *a1 / a1[10];
    v25 = a7;
    v30 = 1;
    if ( v29 > 1 )
      v30 = v29;
    *a2 += v30;
    if ( *a2 > a7 )
      goto LABEL_40;
  }
LABEL_59:
  LedbatEtwEvent(a1, 5LL, v15);
  return 0LL;
}
