/*
 * XREFs of DctcpNotifyEvent @ 0x1C014B240
 * Callers:
 *     <none>
 * Callees:
 *     NewRenoDupAckCallback @ 0x1C014AE04 (NewRenoDupAckCallback.c)
 *     DctcpAckCallback @ 0x1C014B050 (DctcpAckCallback.c)
 *     DctcpEcnEchoCallback @ 0x1C014B164 (DctcpEcnEchoCallback.c)
 */

__int64 __fastcall DctcpNotifyEvent(unsigned int *a1, int a2, unsigned int *a3, unsigned int **a4)
{
  unsigned int v4; // r10d
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // ecx

  v4 = 0;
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
        v15 = v12;
      if ( v13 <= v15 >> 1 )
      {
        v16 = **a4;
        if ( v14 >= v12 )
          v16 = v12;
        v13 = v16 >> 1;
      }
      *a4[1] = v13;
      v10 = a3[1];
LABEL_23:
      **a4 = v10;
      return v4;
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
            if ( !*(_BYTE *)a3 )
            {
              if ( a3[4] > 1 )
                **a4 = 3 * a3[1];
              return v4;
            }
            *a4[1] = a3[2];
            v10 = a3[3];
            goto LABEL_23;
          }
          return v4;
        }
        return (unsigned int)DctcpEcnEchoCallback(a1, a3, a4);
      }
      else
      {
        return (unsigned int)NewRenoDupAckCallback((__int64)a1, (__int64)a3, a4);
      }
    }
    else
    {
      return (unsigned int)DctcpAckCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
