/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1802CD1EC
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800A9280 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  _RTL_SRWLOCK *v2; // rbx
  const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *v3; // rdx
  unsigned int m_lightDismissCookie; // esi
  HRESULT v5; // eax
  HRESULT v6; // eax
  int v7; // eax
  ILightDismissProvider *ptr; // rcx
  HRESULT v9; // eax
  HWND__ *frameWindow[2]; // [rsp+20h] [rbp-48h] BYREF
  LIGHT_DISMISS_POLICY ldp; // [rsp+30h] [rbp-38h]
  LIGHT_DISMISS_POLICY v12; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<ILightDismissProvider> lightDismissProvider; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+80h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+88h] [rbp+20h] BYREF

  frameWindow[1] = (HWND__ *)-2LL;
  appFrameWrapper.ptr_ = 0LL;
  v2 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  *(_QWORD *)&ldp.dwFlags = v2;
  AcquireSRWLockExclusive(v2);
  v3 = *(const Microsoft::WRL::ComPtr<IImmersiveShellHookService> **)&this->gapA8[8];
  if ( !v3 )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
LABEL_4:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
    return;
  }
  m_lightDismissCookie = this->m_lightDismissCookie;
  if ( !m_lightDismissCookie )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&appFrameWrapper,
    v3 + 1);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  frame.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
  v5 = appFrameWrapper.ptr_->GetFrame(appFrameWrapper.ptr_, (IApplicationFrame **)&frame);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xB14u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5);
  v6 = frame.ptr_->GetFrameWindow(frame.ptr_, frameWindow);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xB17u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
  lightDismissProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
  if ( this->m_lightDismissProvider.m_agileRef.ptr_ )
  {
    v7 = Microsoft::WRL::AgileRef::InternalResolve(
           &this->m_lightDismissProvider.m_agileRef,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           (void **)&lightDismissProvider.ptr_);
    ptr = lightDismissProvider.ptr_;
  }
  else
  {
    ptr = 0LL;
    lightDismissProvider.ptr_ = 0LL;
    v7 = -2147024809;
  }
  if ( v7 >= 0 )
  {
    *(&ldp.dwFlags + 1) = 0;
    ldp.dwFlags = 2;
    ldp.hwnd = frameWindow[0];
    v12 = ldp;
    v9 = ((__int64 (__fastcall *)(ILightDismissProvider *, _QWORD, LIGHT_DISMISS_POLICY *))ptr->UpdatePolicy)(
           ptr,
           m_lightDismissCookie,
           &v12);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0xB20u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
}
