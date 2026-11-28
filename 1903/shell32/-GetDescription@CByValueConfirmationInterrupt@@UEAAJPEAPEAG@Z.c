/*
 * XREFs of ?GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B42E0
 * Callers:
 *     ?GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z @ 0x180121890 (-GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetDescription(
        CByValueConfirmationInterrupt *this,
        unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetDescription(this, a2);
}
