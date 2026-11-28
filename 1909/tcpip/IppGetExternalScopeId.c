/*
 * XREFs of IppGetExternalScopeId @ 0x1C00BEBFC
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     Icmpv4pHandleError @ 0x1C00BE994 (Icmpv4pHandleError.c)
 *     IppFillMulticastAddressRod @ 0x1C01867C0 (IppFillMulticastAddressRod.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0065078 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(unsigned int *a1, const IN6_ADDR *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  int v6; // r8d
  char v7; // al

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v6 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v5 + 152))(a2);
  if ( v6 != 14 )
  {
    if ( *(_WORD *)(v5 + 28) == 23 )
      v7 = IN6_IS_ADDR_LOOPBACK(a2);
    else
      v7 = a2->u.Byte[0] == 127;
    if ( !v7 )
      return IppGetInterfaceScopeZoneInline(a1, v6) & 0xFFFFFFF;
  }
  return v4;
}
