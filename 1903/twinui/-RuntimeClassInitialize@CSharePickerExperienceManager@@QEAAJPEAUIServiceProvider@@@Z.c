/*
 * XREFs of ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180213F4C
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180212B24 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800582CC (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::RuntimeClassInitialize(
        CSharePickerExperienceManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // ebx
  Microsoft::WRL::Details::Dummy v5; // r8
  unsigned int v6; // edx
  __int64 v8; // rax
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+38h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.SharePicker",
    0x2Du,
    0x2Cu);
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->m_viewExperience,
         (CDataTransferBrokerCallbacks *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IApplicationViewChangeListener,IImmersiveWindowMessageNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         serviceProvider,
         (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)v10.hstr_,
         experience.hstr_);
  v10.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v6 = 116;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &experience,
    (const wchar_t **)&ShareExperienceHostVS_AppId_Test,
    v5);
  v4 = CSingleViewShellExperience::AddTestAumid(&this->m_viewExperience, *(HSTRING__ **)(v8 + 24));
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v6 = 117;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this->m_serviceProvider, serviceProvider);
  return 0LL;
}
