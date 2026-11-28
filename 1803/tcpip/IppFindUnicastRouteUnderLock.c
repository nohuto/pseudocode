/*
 * XREFs of IppFindUnicastRouteUnderLock @ 0x1C014E1C8
 * Callers:
 *     IppFindUnicastRoute @ 0x1C014E138 (IppFindUnicastRoute.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0150EC4 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C015B518 (IppGetHostRouteRW.c)
 * Callees:
 *     IppFindRoute @ 0x1C014DFF0 (IppFindRoute.c)
 */

__int64 __fastcall IppFindUnicastRouteUnderLock(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        const void *a5,
        volatile signed __int32 **a6)
{
  volatile signed __int32 **v6; // rdi
  int ExactMatch; // ebx
  volatile signed __int32 *Route; // rax

  v6 = a6;
  *a6 = 0LL;
  ExactMatch = PtGetExactMatch(*(_QWORD *)(a3 + 512), a1, a2, 0LL, &a6);
  if ( ExactMatch >= 0
    && (Route = (volatile signed __int32 *)IppFindRoute(*(_QWORD *)(a3 + 40), a6, (_QWORD *)(a4 + 16), a5)) != 0LL )
  {
    _InterlockedIncrement(Route + 8);
    *v6 = Route;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ExactMatch;
}
