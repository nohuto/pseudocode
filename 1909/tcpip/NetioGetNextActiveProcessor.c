/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00C8550
 * Callers:
 *     TcpRepartitionState @ 0x1C00A9A44 (TcpRepartitionState.c)
 *     OlmRssUpdateTimers @ 0x1C00C567C (OlmRssUpdateTimers.c)
 *     TcpCreateTimers @ 0x1C00C84A4 (TcpCreateTimers.c)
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
