/*
 * XREFs of ??1vector_iterator@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800BD4D0
 * Callers:
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$8 @ 0x1800BDB23 (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--dtor$8.c)
 *     _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$9 @ 0x1800BDB2F (_DesktopAppXActivator--EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_--_1_--dtor$9.c)
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1800DD0A2 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1800E0A15 (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
