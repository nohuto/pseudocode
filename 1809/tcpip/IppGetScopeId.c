/*
 * XREFs of IppGetScopeId @ 0x1C0042048
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C0041EA8 (IppValidatePathUnderLock.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A2960 (IppValidateSetAllLocalAddressParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00ACFC0 (IppNotifyAddressChangeAtPassive.c)
 *     IppRouteToDestinationInternal @ 0x1C00C9CBC (IppRouteToDestinationInternal.c)
 *     Ipv4SetAllPathParameters @ 0x1C00CA570 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00CA720 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00CA8A0 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00CAC80 (Ipv6GetAllPathParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C0181350 (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C018A2B0 (IppRedirectPath.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018C290 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0190E50 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1F70 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A3098 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A8660 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rcx

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a2);
  v4 = v3 & 0xF;
  if ( (unsigned int)v4 <= 1 )
  {
    v5 = a1 + 2;
  }
  else if ( (unsigned int)v4 < 0xE )
  {
    v5 = &a1[v4 + 192];
  }
  else
  {
    v5 = *(_DWORD **)a1;
  }
  return (v3 << 28) | *v5 & 0xFFFFFFFu;
}
