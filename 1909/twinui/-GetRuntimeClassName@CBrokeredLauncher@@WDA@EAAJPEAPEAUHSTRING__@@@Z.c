/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CContactManagerBroker::GetRuntimeClassName((CContactManagerBroker *)(a1 - 48), a2);
}
