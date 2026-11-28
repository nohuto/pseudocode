/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CContactManagerBroker::GetRuntimeClassName((CContactManagerBroker *)(a1 - 56), a2);
}
