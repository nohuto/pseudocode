/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x1800135B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180013790 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopScreenClipping@@@wil@@CAX_NW4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006FFC0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rdi
  HRESULT ExperienceManager; // eax
  unsigned int v4; // ebx
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IInspectable> temp; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h]
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v14 = -2LL;
  temp.ptr_ = 0LL;
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&temp);
  p_rgPublish = &this->_rgPublish;
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                        (CShellExperienceManagerFactory *)p_rgPublish,
                        v15.hstr_,
                        &temp.ptr_);
  v4 = ExperienceManager;
  v15.hstr_ = 0LL;
  if ( ExperienceManager < 0 )
  {
    v12 = 205;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      ExperienceManager);
    goto LABEL_10;
  }
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&temp);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                        (CShellExperienceManagerFactory *)p_rgPublish,
                        v15.hstr_,
                        &temp.ptr_);
  v4 = ExperienceManager;
  v15.hstr_ = 0LL;
  if ( ExperienceManager < 0 )
  {
    v12 = 206;
    goto LABEL_13;
  }
  wil::Feature<__WilFeatureTraits_Feature_DesktopScreenClipping>::ReportUsageToService(v6, v5, v7);
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Windows.Internal.ShellExperience.ScreenClipping",
    0x30u,
    0x2Fu);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&temp);
  v8 = CShellExperienceManagerFactory::GetExperienceManager(
         (CShellExperienceManagerFactory *)p_rgPublish,
         v15.hstr_,
         &temp.ptr_);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xD2u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v8);
  v15.hstr_ = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&temp);
  v9 = CShellExperienceManagerFactory::GetExperienceManager(
         (CShellExperienceManagerFactory *)p_rgPublish,
         v16.hstr_,
         &temp.ptr_);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xD9u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v9);
  v16.hstr_ = 0LL;
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    L"Windows.Internal.ShellExperience.Insights",
    0x2Au,
    0x29u);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&temp);
  v10 = CShellExperienceManagerFactory::GetExperienceManager(
          (CShellExperienceManagerFactory *)p_rgPublish,
          v15.hstr_,
          &temp.ptr_);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDBu, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v10);
  v15.hstr_ = 0LL;
  v4 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&temp);
  return v4;
}
