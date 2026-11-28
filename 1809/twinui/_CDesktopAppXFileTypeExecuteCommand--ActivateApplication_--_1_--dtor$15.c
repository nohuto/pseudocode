/*
 * XREFs of _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$15 @ 0x18012BC8F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 104));
}
