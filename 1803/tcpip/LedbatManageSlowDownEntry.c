/*
 * XREFs of LedbatManageSlowDownEntry @ 0x1C010A0B0
 * Callers:
 *     LedbatAckCallback @ 0x1C0001430 (LedbatAckCallback.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00015A4 (LedbatEtwEvent.c)
 */

char __fastcall LedbatManageSlowDownEntry(__int64 a1, unsigned __int64 a2, unsigned int **a3, int a4)
{
  char v4; // bl
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  char v11; // dl
  unsigned int v12; // edx
  int v13; // eax

  v4 = 0;
  if ( LedbatCfgNoSlowDownExperiment )
    return 0;
  v8 = *(int *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 24);
  if ( !(_DWORD)v8 )
  {
    if ( v9 )
    {
      v10 = 100 * ((int)a2 - (int)v9) / LedbatCfgSlowDownPercentage;
    }
    else
    {
      v10 = 2 * *(__int16 *)(a1 + 2);
      *(_QWORD *)(a1 + 24) = a2;
    }
    *(_DWORD *)(a1 + 16) = v10;
    v11 = 3;
    goto LABEL_14;
  }
  if ( a2 >= v9 + v8 )
  {
    v12 = **a3;
    if ( v12 != *a3[1] && v12 >= 4 * a4 || (int)v8 >= 0x100000 )
    {
      v13 = *(__int16 *)(a1 + 2);
      v4 = 1;
      *(_BYTE *)(a1 + 6) = 1;
      *(_DWORD *)(a1 + 16) = 2 * v13;
      v11 = 1;
      *(_QWORD *)(a1 + 24) = a2;
      *a3[1] = **a3;
      **a3 = 2 * a4;
LABEL_14:
      LedbatEtwEvent((__int16 *)a1, v11, a2);
      return v4;
    }
    *(_DWORD *)(a1 + 16) = v8 + *(__int16 *)(a1 + 2);
  }
  return v4;
}
