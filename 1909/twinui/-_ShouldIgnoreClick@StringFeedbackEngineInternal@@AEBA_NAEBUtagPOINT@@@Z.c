/*
 * XREFs of ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236C90
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180236200 (-_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x1802367B8 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236084 (-_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 */

char __fastcall StringFeedbackEngineInternal::_ShouldIgnoreClick(
        StringFeedbackEngineInternal *this,
        const struct tagPOINT *a2)
{
  char v4; // bl

  v4 = 0;
  if ( GetKeyState(16) < 0 || StringFeedbackEngineInternal::_IsMouseOverOwnerWindow(this, a2) )
    return 1;
  return v4;
}
