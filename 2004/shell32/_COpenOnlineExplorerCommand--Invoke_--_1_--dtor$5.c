/*
 * XREFs of _COpenOnlineExplorerCommand::Invoke_::_1_::dtor$5 @ 0x18025E7BE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COpenOnlineExplorerCommand::Invoke_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 224));
}
