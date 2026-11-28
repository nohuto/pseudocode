/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor$20 @ 0x18007665E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::Save_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>>(a2 + 144);
}
