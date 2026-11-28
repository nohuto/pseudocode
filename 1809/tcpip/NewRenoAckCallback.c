/*
 * XREFs of NewRenoAckCallback @ 0x1C014AD2C
 * Callers:
 *     NewRenoNotifyEvent @ 0x1C014AF30 (NewRenoNotifyEvent.c)
 * Callees:
 *     NewRenoIncreaseCwndInCongestionAvoidance @ 0x1C01489E8 (NewRenoIncreaseCwndInCongestionAvoidance.c)
 *     NewRenoIncreaseCwndInSlowStart @ 0x1C0148A20 (NewRenoIncreaseCwndInSlowStart.c)
 */

__int64 __fastcall NewRenoAckCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  char v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  bool v7; // cf
  unsigned int **v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // ecx

  v4 = *(_BYTE *)(a2 + 32);
  if ( (v4 & 1) != 0 )
  {
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 44) < 0 )
    {
      if ( (v4 & 2) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 4);
        v11 = **a3;
        if ( v11 >= v10 )
        {
          **a3 = v11 - v10;
          v12 = *(_DWORD *)(a2 + 8);
          if ( *(_DWORD *)(a2 + 4) >= v12 )
            **a3 += v12;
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
    v5 = **a3;
    if ( v5 < *(_DWORD *)(a2 + 16) )
    {
      v6 = *(_DWORD *)(a2 + 4);
      v7 = v5 < *a3[1];
      v8 = a3;
      if ( !v7 )
      {
LABEL_6:
        NewRenoIncreaseCwndInCongestionAvoidance(v8, a2, v6);
        return 0LL;
      }
      v9 = NewRenoIncreaseCwndInSlowStart(a3, a2, v6);
      if ( v9 )
      {
        v6 = v9;
        v8 = a3;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
