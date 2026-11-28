/*
 * XREFs of NewRenoNotifyEvent @ 0x1C01115D0
 * Callers:
 *     <none>
 * Callees:
 *     NewRenoAckCallback @ 0x1C01112B0 (NewRenoAckCallback.c)
 *     NewRenoDupAckCallback @ 0x1C0111490 (NewRenoDupAckCallback.c)
 *     NewRenoEcnEchoCallback @ 0x1C011155C (NewRenoEcnEchoCallback.c)
 */

__int64 __fastcall NewRenoNotifyEvent(__int64 a1, int a2, _DWORD *a3, unsigned int **a4)
{
  unsigned int v5; // r8d
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ecx
  unsigned int v12; // r11d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx

  v5 = 0;
  if ( a1 && a3 )
  {
    v6 = a2 - 1;
    if ( !v6 )
    {
      v12 = a3[2];
      v13 = 2 * a3[1];
      v14 = **a4;
      v15 = v14;
      if ( v14 >= v12 )
        v15 = a3[2];
      if ( v13 <= v15 >> 1 )
      {
        v16 = **a4;
        if ( v14 >= v12 )
          v16 = a3[2];
        v13 = v16 >> 1;
      }
      *a4[1] = v13;
      **a4 = a3[1];
      return v5;
    }
    v7 = v6 - 2;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            if ( *(_BYTE *)a3 )
            {
              *a4[1] = a3[2];
              v10 = a3[1] * a3[5];
LABEL_12:
              **a4 = v10;
              return v5;
            }
            if ( a3[4] > 1u )
            {
              v10 = 3 * a3[1];
              goto LABEL_12;
            }
          }
          return v5;
        }
        return (unsigned int)NewRenoEcnEchoCallback(a1, a3, a4);
      }
      else
      {
        return (unsigned int)NewRenoDupAckCallback(a1, (__int64)a3, a4);
      }
    }
    else
    {
      return (unsigned int)NewRenoAckCallback(a1, (__int64)a3, (int **)a4);
    }
  }
  return 3221225485LL;
}
