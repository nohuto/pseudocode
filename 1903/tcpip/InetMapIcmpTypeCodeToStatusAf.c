/*
 * XREFs of InetMapIcmpTypeCodeToStatusAf @ 0x1C00A0414
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetMapIcmpTypeCodeToStatusAf(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  __int64 result; // rax
  int v5; // r8d
  bool v6; // zf

  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        v3 = a3 - 3;
        if ( !v3 )
          return 3221226045LL;
        goto LABEL_11;
      }
      return 3221226044LL;
    }
    if ( a2 == 4 )
    {
      if ( a3 != 1 )
        return 3221226045LL;
      return 3221226046LL;
    }
    v6 = a2 == 3;
  }
  else
  {
    if ( a2 == 3 )
    {
      if ( !a3 )
        return 3221226044LL;
      v5 = a3 - 1;
      if ( !v5 )
        return 3221226045LL;
      v3 = v5 - 1;
      if ( v3 )
      {
LABEL_11:
        if ( v3 == 1 )
          return 3221226047LL;
        return 3221226045LL;
      }
      return 3221226046LL;
    }
    v6 = a2 == 11;
  }
  if ( !v6 )
    return 3221226045LL;
  result = 3221266450LL;
  if ( a3 )
    return 3221226045LL;
  return result;
}
