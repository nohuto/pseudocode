/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CBF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING__ **a2)
{
  return CContactManagerBroker::GetRuntimeClassName(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 56),
           a2);
}
