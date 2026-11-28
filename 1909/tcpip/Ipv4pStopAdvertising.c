/*
 * XREFs of Ipv4pStopAdvertising @ 0x1C01A44D0
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0186828 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv4pStopAdvertising(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (__int64)&in4addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v3 = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
    *(_DWORD *)(a1 + 484) = v3 + 1;
    if ( (_DWORD)v3 == -1 )
      *(_DWORD *)(a1 + 484) = 1;
    v4 = *(_DWORD *)(a1 + 484);
    *(_DWORD *)(a1 + 480) = 3;
    IppTimerUpdateNextExpirationTick(v3, v4);
  }
}
