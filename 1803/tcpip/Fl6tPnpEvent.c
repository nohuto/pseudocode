/*
 * XREFs of Fl6tPnpEvent @ 0x1C0197E60
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01E1760 = 1;
  return 0LL;
}
