/*
 * XREFs of Ipv6pPathMtuTimeoutFired @ 0x1C01963A4
 * Callers:
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C007CF50 (Ipv6pPathMtuDiscoveryTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ipv6pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(a1 + 92) < *(_DWORD *)(a3 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 96) >= *(_DWORD *)(a2 + 460);
}
