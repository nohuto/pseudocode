/*
 * XREFs of Fl4tPnpEvent @ 0x1C01A75A0
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C0088260 (FlPnpEvent.c)
 */

__int64 __fastcall Fl4tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C0200F78 = 1;
  return 0LL;
}
