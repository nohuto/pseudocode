/*
 * XREFs of ??1vector_iterator@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B9460
 * Callers:
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$8 @ 0x1800B9AB3 (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--dtor$8.c)
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$9 @ 0x1800B9ABF (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--dtor$9.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1800D9E72 (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1800DDD61 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator(
        CNonLockingImmersiveMonitor *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMonitor);
}
