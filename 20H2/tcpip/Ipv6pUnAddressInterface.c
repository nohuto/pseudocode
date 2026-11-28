/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C01998B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C016751C (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016E0A0 (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C017533C (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0199628 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

void **__fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v3 = *(unsigned int *)(*(_QWORD *)(a1 + 48) + 36LL);
  if ( (v3 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v3, 2);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 152LL))(a1);
    *(_BYTE *)(a1 + 408) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStopRouterDiscovery(a1, v3, v2);
  return IppResetAllMulticastGroups(a1);
}
