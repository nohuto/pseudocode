/*
 * XREFs of IppGetExternalScopeId @ 0x1C00690F8
 * Callers:
 *     Icmpv6pHandleError @ 0x1C0068DF4 (Icmpv6pHandleError.c)
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     IppFillMulticastAddressRod @ 0x1C0184EF8 (IppFillMulticastAddressRod.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetExternalScopeId(__int64 a1, const IN6_ADDR *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  unsigned int v6; // r8d
  char v7; // al

  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v6 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v5 + 160))(a2);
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
