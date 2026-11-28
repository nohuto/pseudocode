/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0160270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020BC08, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020BC00, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C020BC08, 0);
  ExFreePoolWithTag(qword_1C020BC00, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
