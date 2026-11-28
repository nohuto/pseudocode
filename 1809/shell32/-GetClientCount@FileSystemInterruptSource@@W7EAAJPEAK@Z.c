/*
 * XREFs of ?GetClientCount@FileSystemInterruptSource@@W7EAAJPEAK@Z @ 0x1801258F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::GetClientCount(__int64 a1, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  return CByValueConfirmationInterrupt::GetFlags((CByValueConfirmationInterrupt *)(a1 - 8), a2);
}
