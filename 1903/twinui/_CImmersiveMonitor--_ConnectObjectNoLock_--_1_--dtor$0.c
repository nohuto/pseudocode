/*
 * XREFs of _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1800DDD61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator((CNonLockingImmersiveMonitor *)(a2 + 40));
}
