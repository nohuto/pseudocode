/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C01831F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020B208, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020B200, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C020B208, 0);
  ExFreePoolWithTag(qword_1C020B200, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
