/*
 * XREFs of IppGetExternalScopeId @ 0x1C0098704
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C00781F8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     IppFillUnicastAddressRod @ 0x1C00986A0 (IppFillUnicastAddressRod.c)
 *     Icmpv4pHandleError @ 0x1C00A0488 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00A0700 (Icmpv6pHandleError.c)
 *     IppFillMulticastAddressRod @ 0x1C0165528 (IppFillMulticastAddressRod.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086528 (IppGetInterfaceScopeZoneInline.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0098784 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(unsigned int *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  int v6; // r8d

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (*(unsigned int (__fastcall **)(__int64))(v5 + 160))(a2) != 14
    && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v5 + 28), a2) )
  {
    return IppGetInterfaceScopeZoneInline(a1, v6) & 0xFFFFFFF;
  }
  return v4;
}
