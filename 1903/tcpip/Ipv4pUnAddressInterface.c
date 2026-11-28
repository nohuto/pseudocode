/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C01A5090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0186E38 (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0187ADC (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C018C31C (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C0191F98 (IppResetAllMulticastGroups.c)
 */

void **__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (__int64)&in4addr_allnodesonlink);
  if ( (a1[400] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(a1);
    a1[400] |= 2u;
  }
  if ( (a1[401] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1);
  return IppResetAllMulticastGroups((__int64)a1);
}
