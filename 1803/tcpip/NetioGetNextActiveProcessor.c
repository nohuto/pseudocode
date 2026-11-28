/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C00FD68C
 * Callers:
 *     TcpCreateTimers @ 0x1C00FD6C4 (TcpCreateTimers.c)
 *     TcpRepartitionState @ 0x1C00FEBF8 (TcpRepartitionState.c)
 *     OlmRssUpdateTimers @ 0x1C0103638 (OlmRssUpdateTimers.c)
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
