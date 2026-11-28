/*
 * XREFs of ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180238000
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180237570 (-_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237B28 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x1802373F4 (-_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 */

char __fastcall StringFeedbackEngineInternal::_ShouldIgnoreClick(
        StringFeedbackEngineInternal *this,
        const tagPOINT *coordinates)
{
  char v4; // bl

  v4 = 0;
  if ( GetKeyState(16) < 0 || StringFeedbackEngineInternal::_IsMouseOverOwnerWindow(this, coordinates) )
    return 1;
  return v4;
}
