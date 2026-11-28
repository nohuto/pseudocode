/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C00B807C
 * Callers:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0092488 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009B92C (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C00B8040 (IppDereferenceRouteForUser.c)
 *     IppGetHostRouteRW @ 0x1C00B966C (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x1C017CBC4 (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x1C018547C (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x1C018BF34 (IppRouteTimeout.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     IppNotifyRouteChange @ 0x1C00B8108 (IppNotifyRouteChange.c)
 *     IppLogRouteChangeEvents @ 0x1C017D3D0 (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1C017E59C (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_1C020AC94 & 0x40) != 0 )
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
