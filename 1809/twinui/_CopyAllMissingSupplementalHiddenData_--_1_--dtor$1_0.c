/*
 * XREFs of _CopyAllMissingSupplementalHiddenData_::_1_::dtor$1_0 @ 0x180139F1E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllMissingSupplementalHiddenData_::_1_::dtor_1_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 128));
}
