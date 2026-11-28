/*
 * XREFs of ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180084DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180049AD0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180083360 (-QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::SubscribeToServices(
        ExpansionExperienceController *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  __int64 (__fastcall *GetExperienceManager)(CShellExperienceManagerFactory *, HSTRING, IInspectable **); // rax
  HRESULT v8; // eax
  unsigned __int64 celem; // rcx
  unsigned __int64 *p_celem; // r8
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> shellExperienceFactory; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  shellExperienceFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceFactory);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         (void **)&shellExperienceFactory);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Du,
      "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      v4);
  }
  else
  {
    experienceManager.ptr_ = 0LL;
    ptr = shellExperienceFactory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    v16.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v16,
      L"Windows.Internal.ShellExperience.Expansion",
      0x2Bu,
      0x2Au);
    GetExperienceManager = (__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, IInspectable **))ptr->GetExperienceManager;
    if ( GetExperienceManager == CShellExperienceManagerFactory::GetExperienceManager )
      v8 = CShellExperienceManagerFactory::GetExperienceManager(
             (CShellExperienceManagerFactory *)ptr,
             v16.hstr_,
             &experienceManager.ptr_);
    else
      v8 = GetExperienceManager((CShellExperienceManagerFactory *)ptr, v16.hstr_, &experienceManager.ptr_);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x30u,
        "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
        v8);
    }
    else
    {
      celem = this->_rgPublish._celem;
      if ( celem )
      {
        this->_rgPublish._celem = 0LL;
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
      }
      p_celem = &this->_rgPublish._celem;
      QueryInterface = experienceManager.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)CExpansionExperienceManager::QueryInterface )
        Interface = CExpansionExperienceManager::QueryInterface(
                      (CExpansionExperienceManager *)experienceManager.ptr_,
                      &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
                      (void **)p_celem);
      else
        Interface = QueryInterface(experienceManager.ptr_, &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31, (void **)p_celem);
      v5 = Interface;
      if ( Interface < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x31u,
          "shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
          Interface);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellExperienceFactory);
  return v5;
}
