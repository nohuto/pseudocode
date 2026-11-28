/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C0184DF0
 * Callers:
 *     <none>
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C007CC7C (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C007CFFC (Ipv6pResetAutoConfiguredSettings.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C015AAD4 (IppFindAndDereferenceMulticastGroup.c)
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
        (__int64)&WPP_e8423e0000c13cf9a67796cf3765d46f_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
    IppFindAndDereferenceMulticastGroup(a1, (__int64)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
