/*
 * XREFs of OlmUnbindRss @ 0x1C00FCDC0
 * Callers:
 *     TcpStopOlmModule @ 0x1C00FD570 (TcpStopOlmModule.c)
 * Callees:
 *     <none>
 */

void OlmUnbindRss()
{
  NmrDeregisterClient(OlmRssControlBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  NmrDeregisterClient(OlmRssHashBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
}
