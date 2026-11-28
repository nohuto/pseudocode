/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180235F50
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin_::_1_::dtor$0 @ 0x1802C5C4A (_Microsoft--Diagnostics--ApiServer--DetermineRpcCallerOrigin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::IsMultiUserAwareProcess_::_1_::dtor$0 @ 0x1802C5C5C (_Microsoft--Diagnostics--ApiServer--IsMultiUserAwareProcess_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>()
{
  return wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>();
}
