/*
 * XREFs of IppGetScopeId @ 0x1C008CFC0
 * Callers:
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00805B0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppValidatePathUnderLock @ 0x1C008747C (IppValidatePathUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CCA0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C01551C0 (IppGetForwardInjectionParameters.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0155BC4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01643C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0167AB4 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C3AC (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C68C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C017D470 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C017D640 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017DCE0 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0186150 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0186300 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0186954 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(unsigned int *a1, __int64 a2)
{
  char v3; // al
  int InterfaceScopeZoneInline; // eax
  int v5; // r9d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF);
  return v5 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
