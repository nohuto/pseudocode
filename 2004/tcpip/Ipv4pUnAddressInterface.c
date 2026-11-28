/*
 * XREFs of Ipv4pUnAddressInterface @ 0x1C018F3F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C016487C (IppFindAndDereferenceMulticastGroup.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C016679C (IppUnAddressInterfaceUnderLock.c)
 *     IppStopRouterDiscovery @ 0x1C016D2D0 (IppStopRouterDiscovery.c)
 *     IppResetAllMulticastGroups @ 0x1C017455C (IppResetAllMulticastGroups.c)
 */

void **__fastcall Ipv4pUnAddressInterface(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  IppUnAddressInterfaceUnderLock((__int64)a1);
  IppFindAndDereferenceMulticastGroup((__int64)a1, (char *)&in4addr_allnodesonlink);
  if ( (a1[408] & 2) != 0 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(a1);
    a1[408] |= 2u;
  }
  if ( (a1[409] & 8) != 0 )
    IppStopRouterDiscovery((__int64)a1, v2, v3);
  return IppResetAllMulticastGroups((__int64)a1);
}
