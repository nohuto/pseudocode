/*
 * XREFs of Fl6tPnpEvent @ 0x1C00E2810
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C00AC55C (FlPnpEvent.c)
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01FEE78 = 1;
  return 0LL;
}
