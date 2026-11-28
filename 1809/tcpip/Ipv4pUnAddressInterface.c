/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C01A3620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0184FCC (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0185DEC (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C018AA78 (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 */

void **__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (__int64)&in4addr_allnodesonlink);
  if ( (a1[400] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 152LL))(a1);
    a1[400] |= 2u;
  }
  if ( (a1[401] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1);
  return IppResetAllMulticastGroups((__int64)a1);
}
