/*
 * XREFs of ?GetTitle@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B6730
 * Callers:
 *     ?GetTitle@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z @ 0x18012B090 (-GetTitle@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetTitle(CByValueConfirmationInterrupt *this, unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetTitle(this, a2);
}
