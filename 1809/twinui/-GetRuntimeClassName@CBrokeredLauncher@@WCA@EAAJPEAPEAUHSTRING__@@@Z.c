/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B5D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CContactManagerBroker::GetRuntimeClassName((CContactManagerBroker *)(a1 - 32), a2);
}
