/*
 * XREFs of LedbatNotifyEvent @ 0x1C0001160
 * Callers:
 *     <none>
 * Callees:
 *     LedbatRttSampleCallback @ 0x1C00011C8 (LedbatRttSampleCallback.c)
 *     LedbatAckCallback @ 0x1C0001430 (LedbatAckCallback.c)
 *     LedbatDupAckCallback @ 0x1C0109F00 (LedbatDupAckCallback.c)
 *     LedbatEcnEchoCallback @ 0x1C010A014 (LedbatEcnEchoCallback.c)
 *     LedbatSpuriousTimeoutCallback @ 0x1C010A188 (LedbatSpuriousTimeoutCallback.c)
 *     LedbatTimeoutCallback @ 0x1C010A1FC (LedbatTimeoutCallback.c)
 */

__int64 __fastcall LedbatNotifyEvent(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx

  v4 = 0;
  if ( a1 && a3 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v10 = v7 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( !v11 )
              return v4;
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 1 )
                return v4;
              return (unsigned int)LedbatSpuriousTimeoutCallback(a1, a3, a4);
            }
            else
            {
              return (unsigned int)LedbatEcnEchoCallback(a1, a3, a4);
            }
          }
          else
          {
            return (unsigned int)LedbatDupAckCallback(a1, a3, a4);
          }
        }
        else
        {
          return (unsigned int)LedbatAckCallback(a1, a3, a4);
        }
      }
      else
      {
        return (unsigned int)LedbatRttSampleCallback(a1, a3);
      }
    }
    else
    {
      return (unsigned int)LedbatTimeoutCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
