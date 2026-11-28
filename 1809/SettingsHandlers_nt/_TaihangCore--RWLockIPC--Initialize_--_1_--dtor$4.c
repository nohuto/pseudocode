/*
 * XREFs of _TaihangCore::RWLockIPC::Initialize_::_1_::dtor$4 @ 0x18007AFFD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::RWLockIPC::Initialize_::_1_::dtor_4(__int64 a1, wil::details **a2)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>(
    a2 + 4,
    a2);
}
