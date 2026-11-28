/*
 * XREFs of Ipv4pStopAdvertising @ 0x1C018CD70
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0165600 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv4pStopAdvertising(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx

  if ( (*(_BYTE *)(a1 + 408) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in4addr_allroutersonlink);
    *(_BYTE *)(a1 + 408) &= 0xF9u;
    v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v3 = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
    *(_DWORD *)(a1 + 492) = v3 + 1;
    if ( (_DWORD)v3 == -1 )
      *(_DWORD *)(a1 + 492) = 1;
    v4 = *(_DWORD *)(a1 + 492);
    *(_DWORD *)(a1 + 488) = 3;
    IppTimerUpdateNextExpirationTick(v3, v4);
  }
}
