/*
 * XREFs of sub_1804486D0 @ 0x1804486D0
 * Callers:
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 *     sub_1804484F0 @ 0x1804484F0 (sub_1804484F0.c)
 *     sub_180449C0C @ 0x180449C0C (sub_180449C0C.c)
 *     sub_180449E9C @ 0x180449E9C (sub_180449E9C.c)
 * Callees:
 *     sub_18006E500 @ 0x18006E500 (sub_18006E500.c)
 *     sub_180446958 @ 0x180446958 (sub_180446958.c)
 *     sub_180448404 @ 0x180448404 (sub_180448404.c)
 */

__int64 __fastcall sub_1804486D0(__int64 a1, int a2, DWORD a3, __int64 a4)
{
  unsigned int v8; // ebx

  v8 = 2555907;
  if ( a2 == -2147024894
    && *(_DWORD *)(a1 + 140) == 3
    && ((*(_DWORD *)(a1 + 144) & 0x400) != 0 || (sub_18006E500(dword_1806DB600, 1u, 3), *(_BYTE *)(a1 + 208))) )
  {
    return 0;
  }
  else if ( (unsigned int)sub_180446958(a1, a3, a4) )
  {
    switch ( a2 )
    {
      case -2147024893:
        return (unsigned int)-2144927709;
      case -2147024891:
        v8 = sub_180448404(a1);
        if ( v8 == 2555907 )
          return *(_QWORD *)(a1 + 176) != 0LL ? -2144927711 : 2555907;
        break;
      case -2147024864:
        return (unsigned int)-2144927705;
      case -2147023673:
      case -2147023661:
        return (unsigned int)-2144927744;
    }
  }
  return v8;
}
