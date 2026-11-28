/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00D46A0
 * Callers:
 *     TcpRepartitionState @ 0x1C00B83F4 (TcpRepartitionState.c)
 *     OlmRssUpdateTimers @ 0x1C00CEFAC (OlmRssUpdateTimers.c)
 *     TcpCreateTimers @ 0x1C00D45F4 (TcpCreateTimers.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  ++*a1;
  return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
}
