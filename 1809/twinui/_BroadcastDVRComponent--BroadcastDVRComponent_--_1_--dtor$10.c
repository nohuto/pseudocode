/*
 * XREFs of _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$10 @ 0x1800C539F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)(*(_QWORD *)(a2 + 64) + 440LL));
}
