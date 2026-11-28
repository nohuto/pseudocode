/*
 * XREFs of _UserAwareCallerIdentity::GetCallingProcessUserContext_::_1_::dtor$0 @ 0x1801A5681
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UserAwareCallerIdentity::GetCallingProcessUserContext_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)(a2 + 88));
}
