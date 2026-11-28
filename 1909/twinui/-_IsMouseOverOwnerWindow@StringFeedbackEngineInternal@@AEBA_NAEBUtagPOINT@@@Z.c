/*
 * XREFs of ?_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236084
 * Callers:
 *     ?_ProcessHoverEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180236984 (-_ProcessHoverEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180236C90 (-_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall StringFeedbackEngineInternal::_IsMouseOverOwnerWindow(
        StringFeedbackEngineInternal *this,
        const struct tagPOINT *a2)
{
  char v3; // bl
  HWND v4; // rax
  HWND v5; // rcx

  v3 = 0;
  if ( !*((_QWORD *)this + 18) )
    return 0;
  v4 = WindowFromPoint(*a2);
  v5 = (HWND)*((_QWORD *)this + 18);
  if ( v5 == v4 || v4 && IsChild(v5, v4) )
    return 1;
  return v3;
}
