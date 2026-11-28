/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C00B25AC
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A1DB0 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00B1AD8 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C00B2520 (IppDereferenceRouteForUser.c)
 *     IppGetHostRouteRW @ 0x1C00B3E14 (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x1C017ADE0 (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x1C01836F0 (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x1C018A6DC (IppRouteTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppNotifyRouteChange @ 0x1C00B2838 (IppNotifyRouteChange.c)
 *     IppLogRouteChangeEvents @ 0x1C017B610 (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1C017C5D4 (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx
  __int64 v5; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_1C0206F34 & 0x40) != 0 )
    IppLogRouteChangeEvents(1LL, a1, a2);
  v4 = (__int64 *)(a2 + 72);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(a1 + 520), v4);
  if ( *(_QWORD *)(a2 + 8) == a2 + 8 )
    PtDeleteEntry(*(_QWORD *)(a1 + 512), a2);
  else
    IppRemoveRoute(a2);
  *(_BYTE *)(a2 + 28) &= ~0x80u;
  *(_DWORD *)(a2 + 100) = 0;
  *(_DWORD *)(a2 + 104) = 0;
  return IppDereferenceRoute(a2, v5);
}
