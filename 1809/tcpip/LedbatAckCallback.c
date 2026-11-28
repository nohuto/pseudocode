/*
 * XREFs of LedbatAckCallback @ 0x1C01479AC
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0148130 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0147ED4 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C0148050 (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r8
  char v9; // dl
  int v10; // ebp
  unsigned int *v11; // r8
  unsigned int v12; // r14d
  unsigned int v13; // r10d
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  int v16; // r9d
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // r8d
  unsigned int v25; // ecx
  int v26; // r8d
  unsigned int v27; // r9d
  unsigned int *v28; // rdx
  int v29; // r9d
  unsigned int v30; // ecx
  unsigned int *v31; // rcx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx

  v6 = *((int *)a1 + 4);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v7 < *((_QWORD *)a1 + 3) + v6 )
      goto LABEL_59;
    v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v8);
  }
  else if ( (_DWORD)v6 && **a3 <= 2 * *(_DWORD *)(a2 + 8) )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v9 = *(_BYTE *)(a2 + 32);
  v10 = 1;
  if ( (v9 & 1) != 0 )
  {
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 44) < 0 )
    {
      if ( (v9 & 2) == 0 )
      {
        v33 = *(_DWORD *)(a2 + 4);
        v34 = **a3;
        if ( v34 >= v33 )
        {
          **a3 = v34 - v33;
          v35 = *(_DWORD *)(a2 + 8);
          if ( *(_DWORD *)(a2 + 4) >= v35 )
            **a3 += v35;
        }
      }
    }
    else
    {
      **a3 = *a3[1];
    }
  }
  else
  {
    v11 = a3[1];
    v12 = 8 * *(_DWORD *)(a2 + 8);
    v13 = **a3;
    if ( v12 >= *(_DWORD *)(a2 + 4) )
      v12 = *(_DWORD *)(a2 + 4);
    if ( v13 >= *v11 )
    {
      if ( !(unsigned __int8)LedbatManageSlowDownEntry(a1, v7, a3) )
      {
        v21 = 16;
        if ( (a1[2] + 2 * a1[10] - 1) / a1[2] < 16 )
          v21 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        v22 = **a3;
        v23 = *(_DWORD *)(a2 + 8);
        if ( v22 <= v23 )
          v22 = *(_DWORD *)(a2 + 8);
        v24 = v12 * v23 / (v21 * v22);
        if ( *a1 < 0 )
        {
          if ( LedbatCfgNoAIMDExperiment )
          {
            v26 = v24 * *a1 / a1[10];
          }
          else
          {
            v27 = v12 >> 1;
            if ( -(LedbatCfgCwndDecreaseFactor * v12 * *a1) / a1[10] < v12 >> 1 )
              v27 = -(LedbatCfgCwndDecreaseFactor * v12 * *a1) / a1[10];
            v26 = v24 - v27;
          }
          v28 = *a3;
          v29 = **a3;
          if ( v29 <= 2 * *(_DWORD *)(a2 + 8) - v26 )
          {
            *v28 = 2 * *(_DWORD *)(a2 + 8);
          }
          else
          {
            *v28 = v29 + v26;
            v30 = *(_DWORD *)(a2 + 16);
            if ( **a3 > v30 )
              **a3 = v30;
          }
          v31 = a3[1];
          v32 = **a3;
          if ( v32 < *v31 )
            *v31 = v32;
        }
        else
        {
          if ( LedbatCfgNoAIMDExperiment )
            v24 = v24 * *a1 / a1[10];
          if ( v24 > 1 )
            v10 = v24;
          **a3 += v10;
          v25 = *(_DWORD *)(a2 + 16);
          if ( **a3 > v25 )
            **a3 = v25;
        }
      }
    }
    else if ( *v11 == -1 && *a1 < a1[10] / 4 )
    {
      *v11 = v13;
    }
    else
    {
      v14 = 16;
      v15 = 16;
      v16 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v16 < 16 )
        v15 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v12 / v15 <= 1 )
      {
        v18 = 1;
      }
      else
      {
        v17 = 16;
        if ( v16 < 16 )
          v17 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        v18 = v12 / v17;
      }
      v19 = *(_DWORD *)(a2 + 16);
      if ( v13 + v18 < v19 )
      {
        v20 = 16;
        if ( v16 < 16 )
          v20 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        if ( v12 / v20 > 1 )
        {
          if ( v16 < 16 )
            v14 = (a1[2] + 2 * a1[10] - 1) / a1[2];
          v10 = v12 / v14;
        }
        v19 = v13 + v10;
      }
      **a3 = v19;
    }
  }
LABEL_59:
  LedbatEtwEvent(a1, 5LL, v7);
  return 0LL;
}
