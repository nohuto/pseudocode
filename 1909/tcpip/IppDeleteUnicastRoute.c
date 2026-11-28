/*
 * XREFs of IppDeleteUnicastRoute @ 0x1C00B9FBC
 * Callers:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093B58 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CFFC (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C00B9F80 (IppDereferenceRouteForUser.c)
 *     IppGetHostRouteRW @ 0x1C00BB5AC (IppGetHostRouteRW.c)
 *     IppGarbageCollectRoutes @ 0x1C017C5B4 (IppGarbageCollectRoutes.c)
 *     IppInvalidateRouter @ 0x1C0184E6C (IppInvalidateRouter.c)
 *     IppRouteTimeout @ 0x1C018B924 (IppRouteTimeout.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 *     IppNotifyRouteChange @ 0x1C00BA048 (IppNotifyRouteChange.c)
 *     IppLogRouteChangeEvents @ 0x1C017CDC0 (IppLogRouteChangeEvents.c)
 *     IppRemoveRoute @ 0x1C017DF8C (IppRemoveRoute.c)
 */

__int64 __fastcall IppDeleteUnicastRoute(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx

  IppNotifyRouteChange(a2, 2LL, 2LL);
  if ( (byte_1C020ACB4 & 0x40) != 0 )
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
