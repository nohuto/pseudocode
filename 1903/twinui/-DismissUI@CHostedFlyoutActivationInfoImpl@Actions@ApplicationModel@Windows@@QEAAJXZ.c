/*
 * XREFs of ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x1801415C0
 * Callers:
 *     ?DismissUI@CAddAppointmentOperation@@UEAAJXZ @ 0x1801415B0 (-DismissUI@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?DismissUI@CRemoveAppointmentOperation@@UEAAJXZ @ 0x180141650 (-DismissUI@CRemoveAppointmentOperation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  AgileGitPtr *p_gpHostedFlyoutOperation; // rdi
  int v2; // ebx
  int v3; // eax
  Windows::ApplicationModel::Actions::IHostedFlyoutOperation *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutOperation> spHostedFlyoutOperation; // [rsp+30h] [rbp+8h] BYREF

  spHostedFlyoutOperation.ptr_ = 0LL;
  p_gpHostedFlyoutOperation = &this->_gpHostedFlyoutOperation;
  v2 = 0;
  if ( this->_gpHostedFlyoutOperation.m_agileRef.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutOperation);
    if ( p_gpHostedFlyoutOperation->m_agileRef.ptr_ )
    {
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             &p_gpHostedFlyoutOperation->m_agileRef,
             &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             (void **)&spHostedFlyoutOperation.ptr_);
      ptr = spHostedFlyoutOperation.ptr_;
      v2 = v3;
    }
    else
    {
      ptr = 0LL;
      v2 = -2147024809;
      spHostedFlyoutOperation.ptr_ = 0LL;
    }
    if ( v2 >= 0 )
      v2 = ptr->DismissUI(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutOperation);
  return (unsigned int)v2;
}
