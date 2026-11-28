/*
 * XREFs of IppGetScopeId @ 0x1C0075960
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C0074AB8 (IppValidatePathUnderLock.c)
 *     IppSendError @ 0x1C0075158 (IppSendError.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0090050 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098154 (IppValidateSetAllLocalAddressParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C00A0D64 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F98C (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C016D730 (IppRedirectPath.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F9F0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0170080 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175800 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018BC84 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BF8C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C018CE10 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018D090 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D808 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196820 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0196A80 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01971A8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086528 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r9
  int InterfaceScopeZoneInline; // eax
  int v6; // r8d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF, (unsigned int)(v3 << 28), v4);
  return v6 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
