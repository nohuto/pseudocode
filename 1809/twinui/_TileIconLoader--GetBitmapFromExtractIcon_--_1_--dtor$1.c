/*
 * XREFs of _TileIconLoader::GetBitmapFromExtractIcon_::_1_::dtor$1 @ 0x1803FA820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TileIconLoader::GetBitmapFromExtractIcon_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((void ***)(a2 + 104));
}
