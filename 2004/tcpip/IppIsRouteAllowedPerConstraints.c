/*
 * XREFs of IppIsRouteAllowedPerConstraints @ 0x1C01583A4
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C0158574 (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppLogRouteBlockedEvent @ 0x1C01585E0 (IppLogRouteBlockedEvent.c)
 */

char __fastcall IppIsRouteAllowedPerConstraints(
        int a1,
        int a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        _BYTE *a10)
{
  char v13; // bl
  int v14; // r10d
  int v15; // r8d
  int v16; // edx
  int v18[10]; // [rsp+30h] [rbp-28h] BYREF

  v18[0] = 0;
  v13 = 1;
  v14 = 0;
  if ( a10 )
    *a10 = 0;
  v15 = a7;
  v16 = a6;
  if ( a5 != -1 && a5 != *(_DWORD *)(*(_QWORD *)(a3 + 48) + 1016LL) )
  {
    v14 = 1;
LABEL_6:
    v13 = 0;
    goto LABEL_20;
  }
  if ( a8 )
  {
    if ( a4 >= *(_WORD *)a8 )
    {
      v14 = 2;
      v13 = 0;
      v18[0] = 2;
    }
    if ( *(_DWORD *)(a3 + 56) > *(_DWORD *)(a8 + 16) )
    {
      v14 = 3;
      v13 = 0;
      v18[0] = 3;
    }
    if ( !v13 )
    {
      if ( a10 )
        *a10 = 1;
      goto LABEL_20;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 48) + 411LL) & 1) != 0 && !a4 )
  {
    v14 = 4;
    goto LABEL_6;
  }
  v13 = (unsigned __int8)IppIsUnconstrainedRouteLookupAllowed(a3, a6, a7, a5, (__int64)v18) != 0 ? v13 : 0;
  if ( v13 )
    return v13;
  v14 = v18[0];
LABEL_20:
  if ( a9 )
    IppLogRouteBlockedEvent(a1, a2, a3, v16, v15, v14);
  return v13;
}
