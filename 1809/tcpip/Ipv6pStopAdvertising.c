/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C01A7220
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00A2080 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0184FCC (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_8bcdfb3d30bf35b652e9e0a7e6426164_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
    IppFindAndDereferenceMulticastGroup(a1, (__int64)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
