/*
 * XREFs of IppRouteTimeout @ 0x1C018B924
 * Callers:
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 * Callees:
 *     IppRefreshUnicastRoute @ 0x1C0085F14 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00B9FBC (IppDeleteUnicastRoute.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0179308 (IppIsInterfaceAoacDormant.c)
 */

void __fastcall IppRouteTimeout(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = (_QWORD *)(a2 + 72);
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  RtlInitializeTimerWheelEntry(0LL, v3, 0LL, 0LL);
  if ( *(_DWORD *)(a2 + 40) == 3 && IppIsInterfaceAoacDormant(*(_QWORD *)(a2 + 48), v5, v6) )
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
