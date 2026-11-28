/*
 * XREFs of ?SetData@DesktopContactCardExperienceDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1801D2C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D2474 (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::SetData(
        DesktopContactCardExperienceDelayedDataLoader *this,
        Windows::ApplicationModel::Contacts::IContact *pContact)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v8; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Windows::Internal::Shell::Experience::IQuickConnectExperienceManager_vtbl *v11; // rax
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> factory; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager> quickConnectExperience; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  quickConnectExperience.ptr_ = 0LL;
  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    factory.ptr_ = 0LL;
    ptr = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
    v7 = ptr->QueryService(
           ptr,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
           (void **)&factory.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x66u,
        "shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        v7);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
      goto LABEL_15;
    }
    experienceManager.ptr_ = 0LL;
    v8 = factory.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    v17.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v17,
      L"Windows.Internal.ShellExperience.QuickConnect",
      0x2Eu,
      0x2Du);
    v9 = v8->GetExperienceManager(v8, v17.hstr_, &experienceManager.ptr_);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
             &experienceManager,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager> >)&quickConnectExperience);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v11 = quickConnectExperience.ptr_->__vftable;
        *(_GUID *)&v17.header_.Reserved.Reserved1 = this->mContactCardCookie;
        v9 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Experience::IQuickConnectExperienceManager *, Microsoft::WRL::Wrappers::HStringReference *, Windows::ApplicationModel::Contacts::IContact *))v11->PopulateDelayLoadedContactCard)(
               quickConnectExperience.ptr_,
               &v17,
               pContact);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v5 = 0;
          goto LABEL_13;
        }
        v10 = 114;
      }
      else
      {
        v10 = 110;
      }
    }
    else
    {
      v10 = 108;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      v9);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x63u,
    "shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
    Instance);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&quickConnectExperience);
  return v5;
}
