/*
 * XREFs of _CXHHostAppManagerBase::Initialize_::_1_::dtor$2 @ 0x1803E49CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CXHHostAppManagerBase::Initialize_::_1_::dtor_2(__int64 a1, wil::details **a2)
{
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
    a2 + 13,
    a2);
}
