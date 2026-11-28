/*
 * XREFs of Ipv6pStartAdvertising @ 0x1C01A7180
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00A2080 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A57F4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_8bcdfb3d30bf35b652e9e0a7e6426164_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in6addr_allroutersonlink, (__int64 *)a1, 0LL, &v3);
  if ( (int)result >= 0 )
  {
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    *(_BYTE *)(a1 + 400) |= 6u;
    *(_BYTE *)(a1 + 401) &= ~4u;
    IppStartRouterDiscovery(a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1);
    return 0LL;
  }
  return result;
}
