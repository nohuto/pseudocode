/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0155B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01ECBA0, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01ECB98, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C01ECBA0, 0);
  ExFreePoolWithTag(qword_1C01ECB98, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
