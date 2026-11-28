/*
 * XREFs of LedbatManageSlowDownEntry @ 0x1C014A2B8
 * Callers:
 *     LedbatCumulativeAck @ 0x1C0149D7C (LedbatCumulativeAck.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C014A1AC (LedbatEtwEvent.c)
 */

char __fastcall LedbatManageSlowDownEntry(__int64 a1, unsigned __int64 a2, _DWORD *a3, _DWORD *a4, int a5)
{
  char v5; // bl
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  char v12; // dl
  int v13; // eax

  v5 = 0;
  if ( LedbatCfgNoSlowDownExperiment )
    return 0;
  v9 = *(int *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 24);
  if ( !(_DWORD)v9 )
  {
    if ( v10 )
    {
      v11 = 100 * ((int)a2 - (int)v10) / LedbatCfgSlowDownPercentage;
    }
    else
    {
      v11 = 2 * *(__int16 *)(a1 + 2);
      *(_QWORD *)(a1 + 24) = a2;
    }
    *(_DWORD *)(a1 + 16) = v11;
    v12 = 3;
    goto LABEL_14;
  }
  if ( a2 >= v10 + v9 )
  {
    if ( *a3 != *a4 && *a3 >= (unsigned int)(4 * a5) || (int)v9 >= 0x100000 )
    {
      v13 = *(__int16 *)(a1 + 2);
      v5 = 1;
      *(_BYTE *)(a1 + 6) = 1;
      *(_DWORD *)(a1 + 16) = 2 * v13;
      v12 = 1;
      *(_QWORD *)(a1 + 24) = a2;
      *a4 = *a3;
      *a3 = 2 * a5;
LABEL_14:
      LedbatEtwEvent((__int16 *)a1, v12, a2);
      return v5;
    }
    *(_DWORD *)(a1 + 16) = v9 + *(__int16 *)(a1 + 2);
  }
  return v5;
}
