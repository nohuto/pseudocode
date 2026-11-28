/*
 * XREFs of _CopyAllMissingSupplementalHiddenData_::_1_::dtor$8 @ 0x1801586FE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllMissingSupplementalHiddenData_::_1_::dtor_8(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 20);
}
