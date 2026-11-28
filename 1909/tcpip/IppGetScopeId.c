/*
 * XREFs of IppGetScopeId @ 0x1C0065494
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C006C73C (IppAllocatePathUnderLock.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091210 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidatePathUnderLock @ 0x1C0092D18 (IppValidatePathUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0095C84 (IppValidateSetAllLocalAddressParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BCC40 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C018291C (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     IppRouteToDestinationInternal @ 0x1C018B9B0 (IppRouteToDestinationInternal.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C018D490 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018DA10 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0191E40 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3418 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A372C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4568 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A9C50 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
