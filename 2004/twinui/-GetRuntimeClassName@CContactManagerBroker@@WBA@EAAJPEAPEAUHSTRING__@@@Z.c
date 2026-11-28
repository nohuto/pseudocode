/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CCF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetRuntimeClassName(
           (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)(a1 - 16),
           a2);
}
