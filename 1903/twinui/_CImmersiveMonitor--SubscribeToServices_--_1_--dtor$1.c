/*
 * XREFs of _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1800D9E72
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitor::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator((CNonLockingImmersiveMonitor *)(a2 + 64));
}
