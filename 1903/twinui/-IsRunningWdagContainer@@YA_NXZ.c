/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ @ 0x180127024
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180120D88 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x180127F08 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsRunningWdagContainer()
{
  int returnVal; // [rsp+30h] [rbp+8h] BYREF

  return (int)IsProcessInWDAGContainer(0LL, &returnVal) >= 0 && returnVal != 0;
}
