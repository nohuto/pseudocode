/*
 * XREFs of IppGetScopeId @ 0x1C0040164
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C006B8AC (IppAllocatePathUnderLock.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FB40 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidatePathUnderLock @ 0x1C0091648 (IppValidatePathUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C0182F2C (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C018BB40 (IppRedirectPath.c)
 *     IppRouteToDestinationInternal @ 0x1C018BFC0 (IppRouteToDestinationInternal.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018DAA0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0192450 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3A28 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4B78 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA250 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rcx

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 152LL))(a2);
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
