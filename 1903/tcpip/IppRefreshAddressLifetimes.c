/*
 * XREFs of IppRefreshAddressLifetimes @ 0x1C0098EC0
 * Callers:
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0095B58 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C00984C0 (IppReconnectAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D2CD8 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppTraceAddressLifetimes @ 0x1C009B7A8 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  int v5; // eax
  int v7; // ecx

  v2 = a2[36];
  v3 = a1 - a2[37];
  v4 = a2[35];
  v5 = 0;
  if ( v2 == -1 )
  {
    v7 = -1;
  }
  else if ( v3 >= v2 )
  {
    v7 = 0;
  }
  else
  {
    v7 = v2 - v3;
  }
  a2[36] = v7;
  if ( v4 == -1 )
  {
    v5 = -1;
  }
  else if ( v3 < v4 )
  {
    v5 = v4 - v3;
  }
  a2[35] = v5;
  a2[37] = a1;
  return IppTraceAddressLifetimes(a1, v2);
}
