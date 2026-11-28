/*
 * XREFs of ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180049F50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180049AD0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceManagerFactory::PerformDelayedInitialization(CShellExperienceManagerFactory *this)
{
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rdi
  HRESULT ExperienceManager; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v7; // edx
  Microsoft::WRL::ComPtr<IInspectable> temp; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v9 = -2LL;
  temp.ptr_ = 0LL;
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&temp);
  p_rgPublish = &this->_rgPublish;
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                        (CShellExperienceManagerFactory *)p_rgPublish,
                        v10.hstr_,
                        &temp.ptr_);
  v4 = ExperienceManager;
  v10.hstr_ = 0LL;
  if ( ExperienceManager < 0 )
  {
    v7 = 189;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      ExperienceManager);
    goto LABEL_7;
  }
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.ShellExperience.Test",
    0x26u,
    0x25u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&temp);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                        (CShellExperienceManagerFactory *)p_rgPublish,
                        v10.hstr_,
                        &temp.ptr_);
  v4 = ExperienceManager;
  v10.hstr_ = 0LL;
  if ( ExperienceManager < 0 )
  {
    v7 = 190;
    goto LABEL_11;
  }
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.ShellExperience.PeopleTest",
    0x2Cu,
    0x2Bu);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&temp);
  ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(
                        (CShellExperienceManagerFactory *)p_rgPublish,
                        v10.hstr_,
                        &temp.ptr_);
  v4 = ExperienceManager;
  v10.hstr_ = 0LL;
  if ( ExperienceManager < 0 )
  {
    v7 = 191;
    goto LABEL_11;
  }
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&temp);
  v5 = CShellExperienceManagerFactory::GetExperienceManager(
         (CShellExperienceManagerFactory *)p_rgPublish,
         v10.hstr_,
         &temp.ptr_);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xC5u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v5);
  v10.hstr_ = 0LL;
  v4 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&temp);
  return v4;
}
