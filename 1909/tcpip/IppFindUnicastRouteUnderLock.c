/*
 * XREFs of IppFindUnicastRouteUnderLock @ 0x1C0093874
 * Callers:
 *     IppFindUnicastRoute @ 0x1C0085248 (IppFindUnicastRoute.c)
 *     IppGetHostRouteRW @ 0x1C00BB5AC (IppGetHostRouteRW.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00BB6C0 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 * Callees:
 *     IppFindRoute @ 0x1C009390C (IppFindRoute.c)
 */

__int64 __fastcall IppFindUnicastRouteUnderLock(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // rdi
  int ExactMatch; // ebx
  __int64 Route; // rax

  v6 = a6;
  *a6 = 0LL;
  ExactMatch = PtGetExactMatch(*(_QWORD *)(a3 + 512), a1, a2, 0LL, &a6);
  if ( ExactMatch >= 0 && (Route = IppFindRoute(*(_QWORD *)(a3 + 40), a6, a4 + 16, a5)) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Route + 32));
    *v6 = Route;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ExactMatch;
}
