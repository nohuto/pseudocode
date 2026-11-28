/*
 * XREFs of IppRouteTimeout @ 0x1C018A6DC
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 * Callees:
 *     IppRefreshUnicastRoute @ 0x1C00A0424 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0177D44 (IppIsInterfaceAoacDormant.c)
 */

void __fastcall IppRouteTimeout(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdx

  v3 = (_QWORD *)(a2 + 72);
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v3, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 40) == 3 && IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 48)) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 48) + 404LL) |= 8u;
    *(_DWORD *)(a2 + 100) += 7200;
    *(_DWORD *)(a2 + 104) = 7200;
    IppRefreshUnicastRoute(a1, a2);
  }
  else
  {
    IppDeleteUnicastRoute(a1, a2);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  }
}
