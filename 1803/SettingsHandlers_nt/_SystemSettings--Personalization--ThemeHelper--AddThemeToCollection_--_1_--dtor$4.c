/*
 * XREFs of _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4 @ 0x1801A6A03
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 136));
}
