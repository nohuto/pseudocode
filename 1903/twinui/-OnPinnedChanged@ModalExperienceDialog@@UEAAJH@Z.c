/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x1802CD480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall ModalExperienceDialog::OnPinnedChanged(
        ModalExperienceDialog *this,
        wil::ReportingKind isPinned,
        unsigned __int64 a3)
{
  __int128 v3; // xmm0
  _RTL_SRWLOCK *v6; // rdi
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rdx
  const char *v8; // r9
  __int64 result; // rax
  HRESULT v10; // eax
  HRESULT v11; // eax
  ILightDismissProvider *v12; // rcx
  HRESULT v13; // eax
  _RTL_SRWLOCK *v14; // rdi
  HRESULT v15; // eax
  __int64 v16; // rdx
  HRESULT v17; // eax
  IApplicationFrame *v18; // rbx
  HRESULT v19; // eax
  unsigned int v20; // ebx
  HRESULT v21; // eax
  HRESULT v22; // eax
  TITLE_BAR_BUTTONS v23; // r8d
  TITLE_BAR_BUTTONS v24; // r8d
  HRESULT v25; // eax
  Microsoft::WRL::ComPtr<ILightDismissProvider> lightDismissProvider; // [rsp+30h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+38h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+40h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+48h] [rbp-60h] BYREF
  HWND__ *frameWindow; // [rsp+50h] [rbp-58h] BYREF
  __int128 exclusiveLock; // [rsp+60h] [rbp-48h] OVERLAPPED
  __int64 v32; // [rsp+70h] [rbp-38h]
  __int128 v33; // [rsp+80h] [rbp-28h] BYREF
  __int128 v34; // [rsp+90h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  TITLE_BAR_BUTTONS visibleButtons; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int lightDismissCookie; // [rsp+C8h] [rbp+20h] BYREF

  v32 = -2LL;
  try
  {
    wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService((bool)this, isPinned, a3);
    lightDismissCookie = 0;
    appFrameWrapper.ptr_ = 0LL;
    v6 = (_RTL_SRWLOCK *)((char *)&this[-1].m_modalHelper.m_originalOwnerWindow
                        + *((int *)this[-1].m_modalHelper.m_originalOwnerWindow + 1));
    frameWindow = (HWND__ *)v6;
    AcquireSRWLockExclusive(v6);
    ptr = this->m_prev.ptr_;
    if ( ptr )
    {
      lightDismissCookie = *(_DWORD *)&this->gapA8[8];
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
        (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&appFrameWrapper,
        (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&ptr[1]);
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      frame.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
      v10 = appFrameWrapper.ptr_->GetFrame(appFrameWrapper.ptr_, (IApplicationFrame **)&frame);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB3Fu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v10);
      lightDismissProvider.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
      if ( *(_QWORD *)this->gapA8 )
      {
        v11 = Microsoft::WRL::AgileRef::InternalResolve(
                (Microsoft::WRL::AgileRef *)this->gapA8,
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                (void **)&lightDismissProvider.ptr_);
        v12 = lightDismissProvider.ptr_;
      }
      else
      {
        v12 = 0LL;
        lightDismissProvider.ptr_ = 0LL;
        v11 = -2147024809;
      }
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB42u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v11);
      if ( isPinned )
      {
        if ( !lightDismissCookie )
          goto LABEL_28;
        v13 = ((__int64 (__fastcall *)(ILightDismissProvider *))v12->Unregister)(v12);
        if ( v13 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xB48u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v13);
        v14 = (_RTL_SRWLOCK *)((char *)&this[-1].m_modalHelper.m_originalOwnerWindow
                             + *((int *)this[-1].m_modalHelper.m_originalOwnerWindow + 1));
        frameWindow = (HWND__ *)v14;
        AcquireSRWLockExclusive(v14);
        *(_DWORD *)&this->gapA8[8] = 0;
      }
      else
      {
        v15 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameWindow);
        if ( v15 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xB51u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v15);
        *(_QWORD *)&exclusiveLock = 2LL;
        *((_QWORD *)&exclusiveLock + 1) = frameWindow;
        v16 = lightDismissCookie;
        v3 = exclusiveLock;
        if ( lightDismissCookie )
          goto LABEL_32;
        v33 = exclusiveLock;
        v17 = ((__int64 (__fastcall *)(ILightDismissProvider *, __int128 *, unsigned __int64, unsigned int *))lightDismissProvider.ptr_->Register)(
                lightDismissProvider.ptr_,
                &v33,
                (unsigned __int64)&this[-1].gap124[12] & -(__int64)(this != (ModalExperienceDialog *)112),
                &lightDismissCookie);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xB59u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v17);
        v14 = (_RTL_SRWLOCK *)((char *)&this[-1].m_modalHelper.m_originalOwnerWindow
                             + *((int *)this[-1].m_modalHelper.m_originalOwnerWindow + 1));
        *(_QWORD *)&exclusiveLock = v14;
        AcquireSRWLockExclusive(v14);
        *(_DWORD *)&this->gapA8[8] = lightDismissCookie;
      }
      if ( v14 )
        ReleaseSRWLockExclusive(v14);
      while ( 1 )
      {
LABEL_28:
        titleBar.ptr_ = 0LL;
        v18 = frame.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
        v19 = v18->GetTitleBar(v18, &titleBar.ptr_);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB66u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
          return v20;
        }
        visibleButtons = TBB_NONE;
        v21 = titleBar.ptr_->GetVisibleButtons(titleBar.ptr_, &visibleButtons);
        if ( v21 >= 0 )
          break;
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB69u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v21);
LABEL_32:
        v34 = v3;
        v22 = ((__int64 (__fastcall *)(ILightDismissProvider *, __int64, __int128 *))lightDismissProvider.ptr_->UpdatePolicy)(
                lightDismissProvider.ptr_,
                v16,
                &v34);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xB60u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v22);
          break;
        }
      }
      v23 = visibleButtons;
      if ( isPinned )
      {
        visibleButtons &= ~0x100u;
        v24 = v23 & 0xFFFFFCFF | 0x200;
      }
      else
      {
        visibleButtons &= ~0x200u;
        v24 = v23 & 0xFFFFFCFF | 0x100;
      }
      visibleButtons = v24;
      v25 = ((__int64 (__fastcall *)(IApplicationFrameTitleBar *, __int64))titleBar.ptr_->SetVisibleButtons)(
              titleBar.ptr_,
              1023LL);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB76u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
      result = 0LL;
    }
    else
    {
      if ( v6 )
        ReleaseSRWLockExclusive(v6);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xB7Bu,
                           "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v8);
  }
  return result;
}
