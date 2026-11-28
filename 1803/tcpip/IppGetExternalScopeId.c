/*
 * XREFs of IppGetExternalScopeId @ 0x1C0032140
 * Callers:
 *     IppFillUnicastAddressRod @ 0x1C00320DC (IppFillUnicastAddressRod.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0076D48 (IppPrevalidateLoopbackReceive.c)
 *     IppFillMulticastAddressRod @ 0x1C015A940 (IppFillMulticastAddressRod.c)
 *     Icmpv6pHandleError @ 0x1C018C2AC (Icmpv6pHandleError.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  unsigned int v7; // r8d

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (*(unsigned int (__fastcall **)(__int64))(v5 + 168))(a2) != 14
    && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v5 + 28), a2) )
  {
    return IppGetInterfaceScopeZoneInline(a1, v7) & 0xFFFFFFF;
  }
  return v4;
}
