/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1803078F0
 * Callers:
 *     _lambda_fc714849e24fb4720baaa20b6c3426cf_::operator() @ 0x18030704C (_lambda_fc714849e24fb4720baaa20b6c3426cf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x180309800 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBEExperienceManager::_ToggleDebuggingMode(OOBEExperienceManager *this, bool debugging)
{
  wil::srwlock *p_m_debuggingLock; // rbx
  IFullscreenCloudExperienceManagerNotification *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT updated; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IOOBEExperienceNotification> oobeSubscriber; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFullscreenCloudExperienceManagerNotification> subscriber; // [rsp+50h] [rbp+18h] BYREF

  p_m_debuggingLock = &this->m_debuggingLock;
  AcquireSRWLockExclusive(&this->m_debuggingLock.m_lock);
  this->m_isDebugging = debugging;
  if ( p_m_debuggingLock )
    ReleaseSRWLockExclusive(&p_m_debuggingLock->m_lock);
  subscriber.ptr_ = 0LL;
  AcquireSRWLockShared(&this->m_subscriberLock.m_lock);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&subscriber,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_subscriber);
  if ( this != (OOBEExperienceManager *)-168LL )
    ReleaseSRWLockShared(&this->m_subscriberLock.m_lock);
  ptr = subscriber.ptr_;
  if ( subscriber.ptr_ )
  {
    oobeSubscriber.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&oobeSubscriber);
    if ( ptr->QueryInterface(ptr, &GUID_054da1f8_65a1_4805_9902_ca6561227524, (void **)&oobeSubscriber.ptr_) >= 0 )
    {
      v6 = oobeSubscriber.ptr_->OnDebuggingModeChanged(oobeSubscriber.ptr_, debugging);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x10Cu,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&oobeSubscriber);
        goto LABEL_13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&oobeSubscriber);
  }
  updated = FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>,
              (HWND__ *)(!debugging - 2LL));
  v7 = updated;
  if ( updated >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x110u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      updated);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&subscriber);
  return v7;
}
