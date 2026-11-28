/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C015F600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0209B68, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0209B60, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C0209B68, 0);
  ExFreePoolWithTag(qword_1C0209B60, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
