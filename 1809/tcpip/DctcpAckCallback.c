/*
 * XREFs of DctcpAckCallback @ 0x1C014B050
 * Callers:
 *     DctcpNotifyEvent @ 0x1C014B240 (DctcpNotifyEvent.c)
 * Callees:
 *     NewRenoIncreaseCwndInCongestionAvoidance @ 0x1C01489E8 (NewRenoIncreaseCwndInCongestionAvoidance.c)
 *     NewRenoIncreaseCwndInSlowStart @ 0x1C0148A20 (NewRenoIncreaseCwndInSlowStart.c)
 *     DctcpUpdateEcnAlpha @ 0x1C014B31C (DctcpUpdateEcnAlpha.c)
 */

__int64 __fastcall DctcpAckCallback(_DWORD *a1, unsigned int *a2, unsigned int **a3)
{
  unsigned int v3; // eax
  unsigned int v5; // ecx
  char v8; // dl
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  bool v12; // cf
  unsigned int **v13; // rcx
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // ecx

  v3 = a2[1];
  v5 = a1[4];
  if ( v5 <= v3 )
  {
    *a1 += v3 - v5;
    if ( *a1 > a1[3] )
      DctcpUpdateEcnAlpha(a1, *a2, a2[5]);
  }
  a1[4] = 0;
  v8 = *((_BYTE *)a2 + 32);
  if ( (v8 & 1) != 0 )
  {
    if ( (int)(*a2 - a2[11]) < 0 )
    {
      if ( (v8 & 2) == 0 )
      {
        v15 = a2[1];
        v16 = **a3;
        if ( v16 >= v15 )
        {
          **a3 = v16 - v15;
          v17 = a2[2];
          if ( a2[1] >= v17 )
            **a3 += v17;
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
    v9 = **a3;
    if ( v9 < a2[4] )
    {
      v10 = (__int64)a2;
      v11 = a2[1];
      v12 = v9 < *a3[1];
      v13 = a3;
      if ( !v12 )
      {
LABEL_9:
        NewRenoIncreaseCwndInCongestionAvoidance(v13, v10, v11);
        return 0LL;
      }
      v14 = NewRenoIncreaseCwndInSlowStart(a3, (__int64)a2, v11);
      if ( v14 )
      {
        v11 = v14;
        v13 = a3;
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
