/*
 * XREFs of ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801D2E10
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
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801D2684 (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 */

__int64 __fastcall DesktopContactCardExperience::ShowContactCard(
        DesktopContactCardExperience *this,
        unsigned __int64 hwndAsUINT64,
        Windows::ApplicationModel::Contacts::IContact *pContact,
        Windows::Foundation::Rect *invocationRect,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::ApplicationModel::Contacts::IContactCardOptions *pContactCardOptions,
        float userLogicalDpi,
        unsigned __int8 isDelayloadMode,
        Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader **ppDataLoader)
{
  int Instance; // eax
  unsigned int v13; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v15; // eax
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT (__fastcall *ShowContactCard)(Windows::Internal::Shell::Experience::IQuickConnectExperienceManager *, _GUID, unsigned __int64, Windows::ApplicationModel::Contacts::IContact *, Windows::Foundation::Rect, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, float, unsigned __int8); // rax
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+50h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> factory; // [rsp+58h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+60h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager> quickConnectExperience; // [rsp+68h] [rbp-51h] BYREF
  __int128 v26; // [rsp+70h] [rbp-49h] BYREF
  _GUID newContactCardCookie; // [rsp+80h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+90h] [rbp-29h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+3Fh]

  quickConnectExperience.ptr_ = 0LL;
  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  v13 = Instance;
  if ( Instance >= 0 )
  {
    ptr = immersiveShell.ptr_;
    factory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
    v15 = ptr->QueryService(
            ptr,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
            (void **)&factory.ptr_);
    v13 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2Eu,
        "shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        v15);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
      goto LABEL_20;
    }
    v16 = factory.ptr_;
    experienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    v28.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v28,
      L"Windows.Internal.ShellExperience.QuickConnect",
      0x2Eu,
      0x2Du);
    v17 = v16->GetExperienceManager(v16, v28.hstr_, &experienceManager.ptr_);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v17 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
              &experienceManager,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager> >)&quickConnectExperience);
      v13 = v17;
      if ( v17 >= 0 )
      {
        CoAllowSetForegroundWindow(quickConnectExperience.ptr_, 0LL);
        v17 = CoCreateGuid(&newContactCardCookie);
        v13 = v17;
        if ( v17 >= 0 )
        {
          if ( isDelayloadMode
            && (v17 = Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
                        ppDataLoader,
                        &newContactCardCookie),
                v13 = v17,
                v17 < 0) )
          {
            v18 = 63;
          }
          else
          {
            v26 = (__int128)*invocationRect;
            ShowContactCard = quickConnectExperience.ptr_->ShowContactCard;
            *(_GUID *)&v28.header_.Reserved.Reserved1 = newContactCardCookie;
            v17 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Experience::IQuickConnectExperienceManager *, Microsoft::WRL::Wrappers::HStringReference *, unsigned __int64, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8))ShowContactCard)(
                    quickConnectExperience.ptr_,
                    &v28,
                    hwndAsUINT64,
                    pContact,
                    &v26,
                    preferredPlacement,
                    pContactCardOptions,
                    LODWORD(userLogicalDpi),
                    isDelayloadMode);
            v13 = v17;
            if ( v17 >= 0 )
            {
              v13 = 0;
              goto LABEL_18;
            }
            v18 = 74;
          }
        }
        else
        {
          v18 = 59;
        }
      }
      else
      {
        v18 = 54;
      }
    }
    else
    {
      v18 = 52;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      v17);
LABEL_18:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x2Bu,
    "shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
    Instance);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShell);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&quickConnectExperience);
  return v13;
}
