/*
 * XREFs of _AutoGameProfile::GetGameRelatedFromGcsData_::_1_::dtor$3 @ 0x18018BEB3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AutoGameProfile::GetGameRelatedFromGcsData_::_1_::dtor_3(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 5);
}
