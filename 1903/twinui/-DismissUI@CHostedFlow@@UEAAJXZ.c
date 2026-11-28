/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011A7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___ @ 0x18011A03C (DirectUI--SimpleTimer--SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // ebx
  AgileGitPtr *p_gpActivationInfo; // rdi
  int v4; // eax
  IPopupBase *ptr; // rcx
  int v6; // xmm6_4
  int ptr_high; // eax
  int v8; // xmm1_4
  int v10; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v11[5]; // [rsp+24h] [rbp-3Ch] BYREF
  void (__fastcall *v12)(GMA_ACTIONINFO *); // [rsp+38h] [rbp-28h]
  AgileGitPtr *v13; // [rsp+40h] [rbp-20h]
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  p_gpActivationInfo = &this->_gpActivationInfo;
  if ( !this->_gpActivationInfo.m_agileRef.ptr_ )
  {
    spTargetPopupBase.ptr_ = (IPopupBase *)&this[-1]._spBridgeWindow;
    DirectUI::SimpleTimer::SetHandler__lambda_2b54c32d369f77161af62eef30da25f4___(
      (const CHostedFlow::DismissUI::__l5::<lambda_2b54c32d369f77161af62eef30da25f4> *)p_gpActivationInfo,
      &spTargetPopupBase.ptr_);
    spTargetPopupBase.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
    if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IHostedApplicationEventSink,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationEventSink,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectProvider>::IObjectProvider::IUnknown::__vftable )
    {
      v4 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectProvider>,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             (void **)&spTargetPopupBase.ptr_);
      ptr = spTargetPopupBase.ptr_;
      v1 = v4;
    }
    else
    {
      ptr = 0LL;
      v1 = -2147024809;
      spTargetPopupBase.ptr_ = 0LL;
    }
    if ( v1 >= 0 )
      v1 = ptr->Hide(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupBase);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, __int64))(*(_QWORD *)this->refCount_.refCount + 112LL))(
             this->refCount_,
             1LL);
      if ( v1 >= 0 )
      {
        v6 = (int)p_gpActivationInfo[2].m_agileRef.ptr_;
        DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)p_gpActivationInfo);
        v10 = 40;
        memset_0(v11, 0, 0x24uLL);
        ptr_high = HIDWORD(p_gpActivationInfo[2].m_agileRef.ptr_);
        v8 = (int)p_gpActivationInfo[2].m_agileRef.ptr_;
        v11[4] = -1;
        v11[3] = ptr_high;
        v12 = DirectUI::SimpleTimer::s_ActionCallback;
        v11[0] = v6;
        v11[1] = 0;
        v11[2] = v8;
        v13 = p_gpActivationInfo;
        p_gpActivationInfo->m_agileRef.ptr_ = (IAgileReference *)CreateAction(&v10);
      }
    }
  }
  return (unsigned int)v1;
}
