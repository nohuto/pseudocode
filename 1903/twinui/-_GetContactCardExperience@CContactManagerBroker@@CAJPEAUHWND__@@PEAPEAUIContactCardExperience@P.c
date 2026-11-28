/*
 * XREFs of ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801D0EAC
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801CEF70 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801CF970 (-ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801D0988 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 */

__int64 __fastcall CContactManagerBroker::_GetContactCardExperience(
        HWND__ *hwnd,
        Windows::Internal::PlatformExtensions::IContactCardExperience **ppExperience)
{
  unsigned int v3; // ebx
  const _GUID *v4; // r8
  HRESULT v5; // eax
  HRESULT v6; // ebx
  Windows::Internal::PlatformExtensions::IContactCardExperience *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::PlatformExtensions::IContactCardExperience> contactCardExperience; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  contactCardExperience.ptr_ = 0LL;
  v10.hstr_ = 0LL;
  v3 = (unsigned int)hwnd;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    L"Windows.Internal.ContactCardExperience",
    0x27u,
    0x26u);
  v5 = Windows::Internal::PlatformExtensions::Details::TryActivateContractExtensionInternal(
         v10.hstr_,
         (const char *)v3,
         v4,
         (void **)&contactCardExperience.ptr_);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(retaddr, 0x26Fu, "internal\\onecoreuapshell\\inc\\platformextensiontools.h", v5);
  if ( v6 >= 0 )
  {
    ptr = contactCardExperience.ptr_;
    if ( contactCardExperience.ptr_ )
    {
      ptr = 0LL;
      v6 = 0;
      *ppExperience = contactCardExperience.ptr_;
    }
    else
    {
      v6 = -2147023728;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA7u,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v6);
    ptr = contactCardExperience.ptr_;
  }
  if ( ptr )
  {
    contactCardExperience.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v6;
}
