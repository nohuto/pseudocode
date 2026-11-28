/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0181B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0207430, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C0207428, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C0207430, 0);
  ExFreePoolWithTag(qword_1C0207428, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
