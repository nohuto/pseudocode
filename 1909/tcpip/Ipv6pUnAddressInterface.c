/*
 * XREFs of Ipv6pUnAddressInterface @ 0x1C01AB280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C018BD0C (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C01AB1F8 (Ipv6pLeaveGroupAtMultipleScopes.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(a1);
    *(_BYTE *)(a1 + 400) |= 2u;
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStopRouterDiscovery(a1, v3, v2);
  return IppResetAllMulticastGroups(a1);
}
