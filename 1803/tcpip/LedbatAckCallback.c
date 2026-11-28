/*
 * XREFs of LedbatAckCallback @ 0x1C0001430
 * Callers:
 *     LedbatNotifyEvent @ 0x1C0001160 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00015A4 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C010A0B0 (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  int v8; // ebp
  unsigned int *v9; // r8
  unsigned int v10; // r14d
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  int v14; // r9d
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned __int64 v20; // r8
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
  int *v33; // rcx
  int v34; // eax
  unsigned int v35; // edx

  v6 = *((int *)a1 + 4);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v7 < *((_QWORD *)a1 + 3) + v6 )
      goto LABEL_24;
    v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v20);
  }
  else if ( (_DWORD)v6 && **a3 <= 2 * *(_DWORD *)(a2 + 8) )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v8 = 1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v33 = (int *)*a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v35 = *(_DWORD *)(a2 + 4);
      if ( *v33 < v35 )
        goto LABEL_24;
      v34 = *(_DWORD *)(a2 + 8) + *v33 - v35;
    }
    else
    {
      v34 = *a3[1];
    }
    *v33 = v34;
    goto LABEL_24;
  }
  v9 = a3[1];
  v10 = 8 * *(_DWORD *)(a2 + 8);
  v11 = **a3;
  if ( v10 >= *(_DWORD *)(a2 + 4) )
    v10 = *(_DWORD *)(a2 + 4);
  if ( v11 >= *v9 )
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
      v24 = v10 * v23 / (v21 * v22);
      if ( *a1 < 0 )
      {
        if ( LedbatCfgNoAIMDExperiment )
        {
          v26 = v24 * *a1 / a1[10];
        }
        else
        {
          v27 = v10 >> 1;
          if ( -(LedbatCfgCwndDecreaseFactor * v10 * *a1) / a1[10] < v10 >> 1 )
            v27 = -(LedbatCfgCwndDecreaseFactor * v10 * *a1) / a1[10];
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
          v8 = v24;
        **a3 += v8;
        v25 = *(_DWORD *)(a2 + 16);
        if ( **a3 > v25 )
          **a3 = v25;
      }
    }
  }
  else if ( *v9 == -1 && *a1 < a1[10] / 4 )
  {
    *v9 = v11;
  }
  else
  {
    v12 = 16;
    v13 = 16;
    v14 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v14 < 16 )
      v13 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v10 / v13 <= 1 )
    {
      v16 = 1;
    }
    else
    {
      v15 = 16;
      if ( v14 < 16 )
        v15 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      v16 = v10 / v15;
    }
    v17 = *(_DWORD *)(a2 + 16);
    if ( v11 + v16 < v17 )
    {
      v18 = 16;
      if ( v14 < 16 )
        v18 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v10 / v18 > 1 )
      {
        if ( v14 < 16 )
          v12 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        v8 = v10 / v12;
      }
      v17 = v11 + v8;
    }
    **a3 = v17;
  }
LABEL_24:
  LedbatEtwEvent(a1, 5LL, v7);
  return 0LL;
}
