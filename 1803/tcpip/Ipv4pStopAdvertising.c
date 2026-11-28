/*
 * XREFs of Ipv4pStopAdvertising @ 0x1C017D390
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C015AAD4 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv4pStopAdvertising(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_1d437d92612b3212c29a716546abd6f5_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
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
