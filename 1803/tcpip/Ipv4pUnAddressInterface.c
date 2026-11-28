/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C017F470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C015AAD4 (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C015C8B0 (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016334C (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C01674B4 (IppResetAllMulticastGroups.c)
 */

void **__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (__int64)&in4addr_allnodesonlink);
  if ( (a1[400] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a1);
    a1[400] |= 2u;
  }
  if ( (a1[401] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1, v2, v3);
  return IppResetAllMulticastGroups((__int64)a1);
}
