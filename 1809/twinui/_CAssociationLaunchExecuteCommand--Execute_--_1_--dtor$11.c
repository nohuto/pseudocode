/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$11 @ 0x1800C4C0C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 176);
}
