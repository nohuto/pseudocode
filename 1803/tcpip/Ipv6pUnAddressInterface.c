/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C0188EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C015C8B0 (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016334C (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C01674B4 (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0188C5C (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

void **__fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v3 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 36LL);
  if ( (v3 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v3, 2);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    *(_BYTE *)(a1 + 400) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStopRouterDiscovery(a1, v3, v2);
  return IppResetAllMulticastGroups(a1);
}
