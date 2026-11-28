/*
 * XREFs of _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor$1 @ 0x1800154E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(a2 + 48);
}
