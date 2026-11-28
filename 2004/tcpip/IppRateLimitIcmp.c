/*
 * XREFs of IppRateLimitIcmp @ 0x1C00569EC
 * Callers:
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     IppSendRedirect @ 0x1C016D04C (IppSendRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C0056A9C (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 */

char __fastcall IppRateLimitIcmp(__int64 a1)
{
  bool v2; // bl
  unsigned __int64 v3; // rdi
  _DWORD *NextHopFromPath; // rax

  v2 = 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v2 = *NextHopFromPath == 1634496585;
    if ( *NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 88)) <= 1 && !v2 )
    return 1;
  *(_DWORD *)(a1 + 88) = v3;
  return 0;
}
