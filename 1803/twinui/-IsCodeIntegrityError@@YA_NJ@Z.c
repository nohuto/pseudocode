/*
 * XREFs of ?IsCodeIntegrityError@@YA_NJ@Z @ 0x1800175A8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     _GetActivationError @ 0x18001744C (_GetActivationError.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1800AB210 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsCodeIntegrityError(int a1)
{
  return a1 == -2147020345
      || a1 == -2147024319
      || a1 == -805304829
      || a1 == -805304827
      || a1 == 463303
      || a1 == 459329
      || a1 == 1342178819
      || a1 == 1342178821;
}
