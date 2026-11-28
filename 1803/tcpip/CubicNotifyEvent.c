/*
 * XREFs of CubicNotifyEvent @ 0x1C0070F00
 * Callers:
 *     <none>
 * Callees:
 *     CubicDupAckCallback @ 0x1C0001754 (CubicDupAckCallback.c)
 *     CubicAckCallback @ 0x1C0070FA0 (CubicAckCallback.c)
 *     CubicTimeoutCallback @ 0x1C0071264 (CubicTimeoutCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0111B00 (CubicEcnEchoCallback.c)
 */

__int64 __fastcall CubicNotifyEvent(_QWORD *a1, int a2, unsigned int *a3, unsigned int **a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // ecx

  v4 = 0;
  if ( a1 && a3 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( v6 )
      {
        v9 = v6 - 1;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 == 1 )
                *a1 = MEMORY[0xFFFFF78000000008];
              return v4;
            }
            if ( *(_BYTE *)a3 )
            {
              *a4[1] = a3[2];
              v12 = a3[1] * a3[5];
            }
            else
            {
              if ( a3[4] <= 1 )
                return v4;
              v12 = 3 * a3[1];
            }
            **a4 = v12;
            return v4;
          }
          return (unsigned int)CubicEcnEchoCallback(a1, a3, a4);
        }
        else
        {
          return (unsigned int)CubicDupAckCallback((__int64)a1, a3, a4);
        }
      }
      else
      {
        return (unsigned int)CubicAckCallback(a1, a3, a4);
      }
    }
    else
    {
      return (unsigned int)CubicTimeoutCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
