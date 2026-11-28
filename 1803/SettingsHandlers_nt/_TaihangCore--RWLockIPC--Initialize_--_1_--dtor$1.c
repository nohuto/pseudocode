/*
 * XREFs of _TaihangCore::RWLockIPC::Initialize_::_1_::dtor$1 @ 0x180077F8D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::RWLockIPC::Initialize_::_1_::dtor_1(__int64 a1, wil::details **a2)
{
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
    a2 + 4,
    a2);
}
