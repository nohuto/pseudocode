/*
 * XREFs of TcpStopOlmModule @ 0x1C0104980
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopOlmModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(OlmInterfaceHistory, 0);
  NmrDeregisterClient(OlmRssControlBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  NmrDeregisterClient(OlmRssHashBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
  IoFreeWorkItem(OlmDropRateWorkItem);
  NetioShutdownWorkQueue(&OlmWorkQueue);
  result = InetReleaseFsbPool(ConnectionBlockPool);
  TcpStartedModules &= ~0x1000uLL;
  return result;
}
