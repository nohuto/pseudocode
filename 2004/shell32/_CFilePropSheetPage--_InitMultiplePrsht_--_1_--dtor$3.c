/*
 * XREFs of _CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor$3 @ 0x180383F64
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_InitMultiplePrsht_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 1792));
}
