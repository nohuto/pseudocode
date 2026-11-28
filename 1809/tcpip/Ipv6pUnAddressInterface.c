/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C01A8BE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0185DEC (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C018AA78 (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C01A8B58 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

void **__fastcall Ipv6pUnAddressInterface(__int64 a1)
{
  __int64 v2; // rdx

  IppUnAddressInterfaceUnderLock(a1);
  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 36LL);
  if ( (v2 & 2) != 0 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v2, 2);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 152LL))(a1);
    *(_BYTE *)(a1 + 400) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStopRouterDiscovery(a1);
  return IppResetAllMulticastGroups(a1);
}
