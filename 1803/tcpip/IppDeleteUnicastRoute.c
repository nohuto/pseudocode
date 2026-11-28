/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C014D648
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C007F364 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0085C44 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C014D6D0 (IppDereferenceRouteForUser.c)
 *     IppGarbageCollectRoutes @ 0x1C014E6A4 (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x1C01581C8 (IppInvalidateRouter.c)
 *     IppGetHostRouteRW @ 0x1C015B518 (IppGetHostRouteRW.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppLogRouteChangeEvents @ 0x1C014EEEC (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1C01503C8 (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  if ( (dword_1C01E9F14 & 0x40) != 0 )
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
  return IppDereferenceRoute(a2);
}
