/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180025AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSwitcher>::_Destroy(__int64 a1)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(a1 + 16);
}
