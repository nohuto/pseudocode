/*
 * XREFs of ?GetFlags@CByValueConfirmationInterrupt@@UEAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1800A8EC0
 * Callers:
 *     ?GetClientCount@FileSystemInterruptSource@@W7EAAJPEAK@Z @ 0x1800EF7C0 (-GetClientCount@FileSystemInterruptSource@@W7EAAJPEAK@Z.c)
 *     ?GetFlags@CByValueSingleConflictInterrupt@@WFI@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1800F4E20 (-GetFlags@CByValueSingleConflictInterrupt@@WFI@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetFlags(
        CByValueConfirmationInterrupt *this,
        enum OPERATION_INTERRUPT_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 14);
  return 0LL;
}
