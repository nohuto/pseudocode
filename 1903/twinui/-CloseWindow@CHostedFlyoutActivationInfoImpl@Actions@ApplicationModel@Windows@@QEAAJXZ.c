/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x180141438
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180145E38 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180145EA0 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  AgileGitPtr *p_gpTargetPopupBase; // rdi
  int v2; // ebx
  int v3; // eax
  IPopupBase *ptr; // rcx
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+30h] [rbp+8h] BYREF

  spTargetPopupBase.ptr_ = 0LL;
  p_gpTargetPopupBase = &this->_gpTargetPopupBase;
  v2 = 0;
  if ( this->_gpTargetPopupBase.m_agileRef.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
    if ( p_gpTargetPopupBase->m_agileRef.ptr_ )
    {
      v3 = Microsoft::WRL::AgileRef::InternalResolve(
             &p_gpTargetPopupBase->m_agileRef,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             (void **)&spTargetPopupBase.ptr_);
      ptr = spTargetPopupBase.ptr_;
      v2 = v3;
    }
    else
    {
      ptr = 0LL;
      v2 = -2147024809;
      spTargetPopupBase.ptr_ = 0LL;
    }
    if ( v2 >= 0 )
      v2 = ptr->Dismiss(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
  return (unsigned int)v2;
}
