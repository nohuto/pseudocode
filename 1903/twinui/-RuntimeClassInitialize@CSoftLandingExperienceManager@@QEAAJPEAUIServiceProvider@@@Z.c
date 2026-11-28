/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180058350
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800298A0 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800582CC (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18005B200 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  CSingleViewShellExperience *p_viewExperience; // r15
  HRESULT v5; // edi
  NTSTATUS v6; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *ptr; // rcx
  HRESULT HostExperiencePriorityManipulator; // ebx
  unsigned int v10; // edx
  unsigned int v11; // edx
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+70h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v13,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  p_viewExperience = &this->_viewExperience;
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         pServiceProvider,
         v13.hstr_,
         experience.hstr_);
  v13.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v5 < 0 )
  {
    v10 = 246;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_messageService);
    v5 = pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&this->_messageService);
    if ( v5 < 0 )
    {
      v10 = 250;
    }
    else
    {
      v5 = this->_messageService.ptr_->Register(
             this->_messageService.ptr_,
             0,
             (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable> & -(__int64)(this != 0LL)),
             &this->_messageServiceCookie);
      if ( v5 < 0 )
      {
        v10 = 252;
      }
      else
      {
        v6 = RtlSubscribeWnfStateChangeNotification(
               (PVOID *)&this->_pWnfSubscription_ShellReady,
               WNF_SHEL_LOGON_COMPLETE,
               0,
               CSoftLandingExperienceManager::ShellReadyCallback,
               this,
               0LL,
               0,
               1u);
        v5 = v6 | 0x10000000;
        if ( v6 >= 0 )
        {
          ptr = this->_hostExperiencePriorityManipulator.ptr_;
          if ( ptr )
          {
            this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
            ptr->Release(ptr);
          }
          HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                                pServiceProvider,
                                                &this->_hostExperiencePriorityManipulator.ptr_);
          if ( HostExperiencePriorityManipulator < 0 )
          {
            v11 = 256;
          }
          else
          {
            experience.hstr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &experience,
              L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
              0x28u,
              0x27u);
            HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                                  p_viewExperience,
                                                  experience.hstr_);
            experience.hstr_ = 0LL;
            if ( HostExperiencePriorityManipulator >= 0 )
              return (unsigned int)HostExperiencePriorityManipulator;
            v11 = 258;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
            HostExperiencePriorityManipulator);
          return (unsigned int)HostExperiencePriorityManipulator;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1CBu,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v5);
        v10 = 254;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v5);
  return (unsigned int)v5;
}
