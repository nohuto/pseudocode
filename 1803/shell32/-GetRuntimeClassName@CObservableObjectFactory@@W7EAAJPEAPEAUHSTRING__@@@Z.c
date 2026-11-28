/*
 * XREFs of ?GetRuntimeClassName@CObservableObjectFactory@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableObjectFactory::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CApplicationUsageProvider::GetRuntimeClassName((CApplicationUsageProvider *)(a1 - 8), a2);
}
