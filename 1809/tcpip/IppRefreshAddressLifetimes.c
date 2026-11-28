/*
 * XREFs of IppRefreshAddressLifetimes @ 0x1C00A6EC4
 * Callers:
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A5B88 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C00A5E98 (IppReconnectAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00E1CD8 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C01A790C (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 * Callees:
 *     IppTraceAddressLifetimes @ 0x1C00A6F48 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  int v5; // eax
  int v7; // ecx

  v2 = a2[37];
  v3 = a1 - a2[38];
  v4 = a2[36];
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
  a2[37] = v7;
  if ( v4 == -1 )
  {
    v5 = -1;
  }
  else if ( v3 < v4 )
  {
    v5 = v4 - v3;
  }
  a2[36] = v5;
  a2[38] = a1;
  return IppTraceAddressLifetimes(a1, v2);
}
