/*
 * XREFs of _CopyAllMissingSupplementalHiddenData_::_1_::dtor$0_0 @ 0x180157F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllMissingSupplementalHiddenData_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 128));
}
