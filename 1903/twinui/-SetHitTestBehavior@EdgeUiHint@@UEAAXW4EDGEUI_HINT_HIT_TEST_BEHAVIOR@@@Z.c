/*
 * XREFs of ?SetHitTestBehavior@EdgeUiHint@@UEAAXW4EDGEUI_HINT_HIT_TEST_BEHAVIOR@@@Z @ 0x180091F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdgeUiHint::SetHitTestBehavior(EdgeUiHint *this, EDGEUI_HINT_HIT_TEST_BEHAVIOR hitTestBehavior)
{
  HIDWORD(this->m_hwnd) = hitTestBehavior;
}
