/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ @ 0x180105FC0
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1800FFCC8 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x180106E1C (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsRunningWdagContainer(void)
{
  BOOL isProcessInIsolatedContainer; // [rsp+30h] [rbp+8h] BYREF

  return IsProcessInIsolatedContainer(&isProcessInIsolatedContainer) >= 0 && isProcessInIsolatedContainer;
}
