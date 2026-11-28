/*
 * XREFs of ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x18021095C
 * Callers:
 *     ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210560 (-OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802122F8 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::RegisterForRawInput(
        CSoftLandingExperienceManager *this,
        bool registerForRawInput)
{
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveRawInputProvider> *p_rawInputProvider; // rsi
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+60h] [rbp+18h] BYREF

  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&serviceProvider.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    ptr = serviceProvider.ptr_;
    p_rawInputProvider = &this->_rawInputProvider;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rawInputProvider);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_ImmersiveRawInputProvider,
                 &GUID_c1235996_b084_4af2_8663_28f19352097e,
                 (void **)&this->_rawInputProvider.ptr_);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      if ( !registerForRawInput || this->_rawInputProviderCookie )
      {
        if ( this->_rawInputProviderCookie )
        {
          Instance = ((__int64 (__fastcall *)(IImmersiveRawInputProvider *))p_rawInputProvider->ptr_->UnregisterForRawInput)(p_rawInputProvider->ptr_);
          v5 = Instance;
          if ( Instance < 0 )
          {
            v6 = 664;
            goto LABEL_12;
          }
          this->_rawInputProviderCookie = 0;
        }
      }
      else
      {
        Instance = ((__int64 (__fastcall *)(IImmersiveRawInputProvider *, CSoftLandingExperienceManager *, __int64))p_rawInputProvider->ptr_->RegisterForRawInput)(
                     p_rawInputProvider->ptr_,
                     this,
                     15LL);
        v5 = Instance;
        if ( Instance < 0 )
        {
          v6 = 660;
          goto LABEL_12;
        }
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 656;
  }
  else
  {
    v6 = 655;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    Instance);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  return v5;
}
