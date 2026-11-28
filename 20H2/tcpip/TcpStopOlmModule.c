/*
 * XREFs of TcpStopOlmModule @ 0x1C00FD570
 * Callers:
 *     <none>
 * Callees:
 *     OlmUnbindRss @ 0x1C00FCDC0 (OlmUnbindRss.c)
 */

__int64 TcpStopOlmModule()
{
  __int64 result; // rax

  OlmUnbindRss();
  IoFreeWorkItem(OlmDropRateWorkItem);
  result = NetioShutdownWorkQueue(&OlmWorkQueue);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
