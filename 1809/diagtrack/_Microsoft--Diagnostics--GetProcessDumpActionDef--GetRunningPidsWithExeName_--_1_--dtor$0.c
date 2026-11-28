/*
 * XREFs of _Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithExeName_::_1_::dtor$0 @ 0x18024D4DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::GetRunningPidsWithExeName_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 56));
}
