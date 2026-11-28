/*
 * XREFs of ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801CF970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801D0EAC (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801D0F9C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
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
  HRESULT ItsCurrentWindowAsHost; // ebx
  HRESULT v15; // eax
  __int64 v16; // rbx
  unsigned int v17; // edi
  __int128 v18; // xmm0
  unsigned __int8 v19; // r14
  __int64 (__fastcall *v20)(__int64, HWND__ *, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> *); // rax
  HRESULT v21; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *ptr; // rcx
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *v23; // rax
  __int128 contactCardExperience; // [rsp+50h] [rbp-20h] OVERLAPPED BYREF
  HWND__ *hwndHost; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> dataLoader; // [rsp+A0h] [rbp+30h] BYREF

  if ( !pContact )
  {
    v12 = 80;
LABEL_3:
    ItsCurrentWindowAsHost = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ItsCurrentWindowAsHost);
    return (unsigned int)ItsCurrentWindowAsHost;
  }
  if ( hwndSourceAsUINT64 && !IsWindow(hwndSourceAsUINT64) )
  {
    v12 = 87;
    goto LABEL_3;
  }
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
                             hwndSourceAsUINT64,
                             &hwndHost);
  if ( ItsCurrentWindowAsHost < 0 )
  {
    v12 = 91;
    goto LABEL_4;
  }
  *(_QWORD *)&contactCardExperience = 0LL;
  v15 = CContactManagerBroker::_GetContactCardExperience(
          hwndHost,
          (Windows::Internal::PlatformExtensions::IContactCardExperience **)&contactCardExperience);
  v16 = contactCardExperience;
  v17 = v15;
  if ( v15 >= 0 )
  {
    v18 = (__int128)*invocationRect;
    dataLoader.ptr_ = 0LL;
    v19 = isDelayloadMode;
    v20 = *(__int64 (__fastcall **)(__int64, HWND__ *, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> *))(*(_QWORD *)contactCardExperience + 56LL);
    contactCardExperience = v18;
    v21 = v20(
            v16,
            hwndHost,
            pContact,
            &contactCardExperience,
            preferredPlacement,
            pContactCardOptions,
            LODWORD(userLogicalDpi),
            isDelayloadMode,
            &dataLoader);
    v17 = v21;
    if ( v21 >= 0 )
    {
      ptr = dataLoader.ptr_;
      if ( v19 && dataLoader.ptr_ && ppDataLoader )
      {
        v23 = dataLoader.ptr_;
        ptr = 0LL;
        dataLoader.ptr_ = 0LL;
        *ppDataLoader = v23;
      }
      v17 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Cu,
        "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v21);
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5Fu,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v15);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return v17;
}
