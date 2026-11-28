/*
 * XREFs of _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$5 @ 0x18019CAA8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 120));
}
