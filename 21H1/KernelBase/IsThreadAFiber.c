/*
 * XREFs of IsThreadAFiber @ 0x180071430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsThreadAFiber()
{
  return (NtCurrentTeb()->SameTebFlags >> 2) & 1;
}
