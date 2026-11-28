/*
 * XREFs of IppIsRouteAllowedPerConstraints @ 0x1C0093970
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppIsOffLinkRoute @ 0x1C0086408 (IppIsOffLinkRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C014ED88 (IppLogRouteBlockedEvent.c)
 */

bool __fastcall IppIsRouteAllowedPerConstraints(
        int a1,
        int a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        _BYTE *a10)
{
  bool v13; // bl
  int v14; // r10d
  unsigned int v15; // r8d
  __int64 v16; // rcx
  char v17; // dl

  v13 = 1;
  v14 = 0;
  if ( a10 )
    *a10 = 0;
  v15 = a7;
  if ( a5 != -1 && a5 != *(_DWORD *)(*(_QWORD *)(a3 + 48) + 984LL) )
  {
    v14 = 1;
LABEL_16:
    v13 = 0;
LABEL_17:
    if ( a9 )
      IppLogRouteBlockedEvent(a1, a2, a3, a6, v15, v14);
    return v13;
  }
  if ( a8 )
  {
    v13 = 0;
    v14 = a4 < *(_WORD *)a8 ? 0 : 2;
    if ( *(_DWORD *)(a3 + 56) <= *(_DWORD *)(a8 + 16) )
      v13 = a4 < *(_WORD *)a8;
    else
      v14 = 3;
    if ( !v13 )
    {
      if ( a10 )
        *a10 = 1;
      goto LABEL_16;
    }
  }
  v16 = *(_QWORD *)(a3 + 48);
  if ( (*(_BYTE *)(v16 + 403) & 1) != 0 && !a4 )
  {
    v14 = 4;
    goto LABEL_16;
  }
  v17 = *(_BYTE *)(v16 + 422) & 1;
  if ( (v17 || (*(_BYTE *)(v16 + 422) & 2) != 0 && IppIsOffLinkRoute(a3))
    && a5 == -1
    && !a6
    && ((v15 >> 28) - 1 > 2 || (v15 & 0xFFFFFFF) == 0) )
  {
    v13 = 0;
    v14 = v17 != 0 ? 5 : 10;
  }
  if ( !v13 )
    goto LABEL_17;
  return v13;
}
