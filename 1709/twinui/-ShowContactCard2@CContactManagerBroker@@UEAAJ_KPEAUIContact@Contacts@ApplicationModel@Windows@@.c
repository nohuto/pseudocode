/*
 * XREFs of ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1802119B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x180212024 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180212354 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CContactManagerBroker::ShowContactCard2(
        CContactManagerBroker *this,
        HWND__ *hwndSourceAsUINT64,
        Windows::ApplicationModel::Contacts::IContact *pContact,
        Windows::Foundation::Rect *invocationRect,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::ApplicationModel::Contacts::IContactCardOptions *pContactCardOptions,
        float userLogicalDpi,
        unsigned __int8 isDelayloadMode,
        Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader **ppDataLoader)
{
  unsigned int v12; // edx
  unsigned int v13; // ebx
  HRESULT ItsCurrentWindowAsHost; // eax
  HRESULT v16; // eax
  __int64 v17; // rbx
  unsigned int v18; // edi
  __int128 v19; // xmm0
  unsigned __int8 v20; // r14
  __int64 (__fastcall *v21)(__int64, HWND__ *, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> *); // rax
  HRESULT v22; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *ptr; // rcx
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *v24; // rax
  __int128 contactCardExperience; // [rsp+50h] [rbp-20h] OVERLAPPED BYREF
  HWND__ *hwndHost; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> dataLoader; // [rsp+A0h] [rbp+30h] BYREF

  if ( !pContact )
  {
    v12 = 80;
LABEL_3:
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      -2147024809);
    return v13;
  }
  if ( hwndSourceAsUINT64 && !IsWindow(hwndSourceAsUINT64) )
  {
    v12 = 87;
    goto LABEL_3;
  }
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
                             hwndSourceAsUINT64,
                             &hwndHost);
  v13 = ItsCurrentWindowAsHost;
  if ( ItsCurrentWindowAsHost < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Bu,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ItsCurrentWindowAsHost);
    return v13;
  }
  *(_QWORD *)&contactCardExperience = 0LL;
  v16 = CContactManagerBroker::_GetContactCardExperience(
          hwndHost,
          (Windows::Internal::PlatformExtensions::IContactCardExperience **)&contactCardExperience);
  v17 = contactCardExperience;
  v18 = v16;
  if ( v16 >= 0 )
  {
    v19 = (__int128)*invocationRect;
    dataLoader.ptr_ = 0LL;
    v20 = isDelayloadMode;
    v21 = *(__int64 (__fastcall **)(__int64, HWND__ *, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> *))(*(_QWORD *)contactCardExperience + 56LL);
    contactCardExperience = v19;
    v22 = v21(
            v17,
            hwndHost,
            pContact,
            &contactCardExperience,
            preferredPlacement,
            pContactCardOptions,
            LODWORD(userLogicalDpi),
            isDelayloadMode,
            &dataLoader);
    v18 = v22;
    if ( v22 >= 0 )
    {
      ptr = dataLoader.ptr_;
      if ( v20 && dataLoader.ptr_ && ppDataLoader )
      {
        v24 = dataLoader.ptr_;
        ptr = 0LL;
        dataLoader.ptr_ = 0LL;
        *ppDataLoader = v24;
      }
      v18 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x6Cu,
        "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v22);
      ptr = dataLoader.ptr_;
    }
    if ( ptr )
    {
      dataLoader.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Fu,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v16);
  }
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return v18;
}
