/*
 * XREFs of _GamingAudio::SessionInfoItem::Init_::_1_::dtor$1 @ 0x18025CD09
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GamingAudio::SessionInfoItem::Init_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > *)(a2 + 136));
}
