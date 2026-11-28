/*
 * XREFs of _CCallerInformation::GetCallerUserContext_::_1_::dtor$0 @ 0x18033F8BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::GetCallerUserContext_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)(a2 + 72));
}
