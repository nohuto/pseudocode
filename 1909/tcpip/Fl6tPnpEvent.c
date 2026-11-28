/*
 * XREFs of Fl6tPnpEvent @ 0x1C00D60C0
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C00901DC (FlPnpEvent.c)
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C0202E48 = 1;
  return 0LL;
}
