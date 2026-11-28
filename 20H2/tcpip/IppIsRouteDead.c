/*
 * XREFs of IppIsRouteDead @ 0x1C01590F0
 * Callers:
 *     IppCompareRoutes @ 0x1C0156CC0 (IppCompareRoutes.c)
 * Callees:
 *     IppGetRouteState @ 0x1C0158E08 (IppGetRouteState.c)
 */

char __fastcall IppIsRouteDead(__int64 a1)
{
  int RouteState; // eax
  unsigned __int32 v4; // r8d
  int v5; // ett

  RouteState = IppGetRouteState(a1);
  if ( (*(_BYTE *)(a1 + 28) & 0x40) == 0 )
  {
    if ( !RouteState )
      return 0;
    if ( RouteState == 2
      && *(_DWORD *)(a1 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 19734LL) )
    {
      do
      {
        v4 = 1664525 * IppRandomValue + 1013904223;
        v5 = IppRandomValue;
      }
      while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
      if ( (100 * (unsigned __int64)v4) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 19735LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
        return 0;
      }
    }
  }
  return 1;
}
