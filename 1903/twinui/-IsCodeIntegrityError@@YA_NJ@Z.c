/*
 * XREFs of ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180126FD8
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180120D88 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     _GetActivationError @ 0x180127F08 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsCodeIntegrityError(HRESULT result)
{
  return result == -2147020345
      || result == -2147024319
      || result == -805304829
      || result == -805304827
      || result == 463303
      || result == 459329
      || result == 1342178819
      || result == 1342178821;
}
