/*
 * XREFs of _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$0 @ 0x18017F7A6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor_0(
        __int64 a1,
        wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 21);
}
