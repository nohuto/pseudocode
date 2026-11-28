/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0183800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020B1C8, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C020B1C0, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C020B1C8, 0);
  ExFreePoolWithTag(qword_1C020B1C0, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
