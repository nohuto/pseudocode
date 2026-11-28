/*
 * XREFs of Fl48PnpEvent @ 0x1C008F0F0
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C008F110 (FlPnpEvent.c)
 */

__int64 __fastcall Fl48PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C0202D78 = 1;
  return 0LL;
}
