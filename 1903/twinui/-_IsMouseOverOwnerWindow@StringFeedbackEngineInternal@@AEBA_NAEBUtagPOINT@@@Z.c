/*
 * XREFs of ?_IsMouseOverOwnerWindow@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x1802373F4
 * Callers:
 *     ?_ProcessHoverEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237CF4 (-_ProcessHoverEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180238000 (-_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall StringFeedbackEngineInternal::_IsMouseOverOwnerWindow(
        StringFeedbackEngineInternal *this,
        const tagPOINT *coordinates)
{
  char v3; // bl
  HWND v4; // rax
  HWND__ *m_ownerWindowHandle; // rcx

  v3 = 0;
  if ( !this->m_ownerWindowHandle )
    return 0;
  v4 = WindowFromPoint(*coordinates);
  m_ownerWindowHandle = this->m_ownerWindowHandle;
  if ( m_ownerWindowHandle == v4 || v4 && IsChild(m_ownerWindowHandle, v4) )
    return 1;
  return v3;
}
