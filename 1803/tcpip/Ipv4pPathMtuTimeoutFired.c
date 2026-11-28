/*
 * XREFs of Ipv4pPathMtuTimeoutFired @ 0x1C017AF6C
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C005BF10 (Ipv4pPathMtuDiscoveryTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ipv4pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 148) < *(_DWORD *)(a3 + 84) )
  {
    v3 = (*(_BYTE *)(a1 + 40) & 8) != 0 ? *(_DWORD *)(a2 + 452) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 152) >= v3 )
      return 1;
  }
  return result;
}
