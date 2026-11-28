/*
 * XREFs of _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$8 @ 0x18012C210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 144));
}
