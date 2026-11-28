/*
 * XREFs of _wil::GetChildIdList_::_1_::dtor$2 @ 0x1801A57F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::GetChildIdList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *)(a2 + 64));
}
