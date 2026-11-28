/*
 * XREFs of Fl4tPnpEvent @ 0x1C0197BF0
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1C007D900 (FlPnpEvent.c)
 */

__int64 __fastcall Fl4tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01E3B70 = 1;
  return 0LL;
}
