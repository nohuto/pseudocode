/*
 * XREFs of CTcpNotifyEvent @ 0x1C0113080
 * Callers:
 *     <none>
 * Callees:
 *     CTcpAckCallback @ 0x1C0112784 (CTcpAckCallback.c)
 *     CTcpDupAckCallback @ 0x1C0112A04 (CTcpDupAckCallback.c)
 *     CTcpEcnEchoCallback @ 0x1C0112C64 (CTcpEcnEchoCallback.c)
 *     CTcpSendCallback @ 0x1C01133F0 (CTcpSendCallback.c)
 *     CTcpSpuriousTimeoutCallback @ 0x1C0113884 (CTcpSpuriousTimeoutCallback.c)
 *     CTcpTimeoutCallback @ 0x1C0113968 (CTcpTimeoutCallback.c)
 */

__int64 __fastcall CTcpNotifyEvent(__int64 a1, int a2, int *a3, int **a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  v4 = 0;
  if ( a1 && a3 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
                return v4;
              return (unsigned int)CTcpSpuriousTimeoutCallback(a1, a3, a4);
            }
            else
            {
              return (unsigned int)CTcpEcnEchoCallback(a1, a3, a4);
            }
          }
          else
          {
            return (unsigned int)CTcpSendCallback(a1, a3);
          }
        }
        else
        {
          return (unsigned int)CTcpDupAckCallback(a1, a3, (unsigned int **)a4);
        }
      }
      else
      {
        return (unsigned int)CTcpAckCallback(a1, (__int64)a3, (unsigned int **)a4);
      }
    }
    else
    {
      return (unsigned int)CTcpTimeoutCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
