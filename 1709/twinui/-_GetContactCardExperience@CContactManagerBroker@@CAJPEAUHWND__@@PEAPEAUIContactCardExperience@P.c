/*
 * XREFs of ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x180212024
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x180211710 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1802119B0 (-ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$TryActivateContractExtension@UIContactCardExperience@PlatformExtensions@Internal@Windows@@@OneCoreContracts@@YAJPEAUHSTRING__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@I@Z @ 0x1802105BC (--$TryActivateContractExtension@UIContactCardExperience@PlatformExtensions@Internal@Windows@@@On.c)
 */

__int64 __fastcall CContactManagerBroker::_GetContactCardExperience(
        HWND__ *hwnd,
        Windows::Internal::PlatformExtensions::IContactCardExperience **ppExperience)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Internal::PlatformExtensions::IContactCardExperience *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::PlatformExtensions::IContactCardExperience> contactCardExperience; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  contactCardExperience.ptr_ = 0LL;
  v9.hstr_ = 0LL;
  v3 = (unsigned int)hwnd;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    L"Windows.Internal.ContactCardExperience",
    0x27u,
    0x26u);
  v4 = OneCoreContracts::TryActivateContractExtension<Windows::Internal::PlatformExtensions::IContactCardExperience>(
         v9.hstr_,
         &contactCardExperience.ptr_,
         v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ptr = contactCardExperience.ptr_;
    if ( contactCardExperience.ptr_ )
    {
      ptr = 0LL;
      v5 = 0;
      *ppExperience = contactCardExperience.ptr_;
    }
    else
    {
      v5 = -2147023728;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAAu,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v4);
    ptr = contactCardExperience.ptr_;
  }
  if ( ptr )
  {
    contactCardExperience.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
