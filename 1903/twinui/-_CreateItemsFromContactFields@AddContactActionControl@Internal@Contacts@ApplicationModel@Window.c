/*
 * XREFs of ?_CreateItemsFromContactFields@AddContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E5D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD814 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControl::_CreateItemsFromContactFields(
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *__formal,
        unsigned int *pucControlItems)
{
  int Instance; // ebx
  IShellItem *pShellItem; // r14
  HSTRING__ *hstrServiceId; // rsi
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  HSTRING__ *hstrContactData; // rdi
  HSTRING__ *hstrDisplayData; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spContactActionControlItem; // [rsp+50h] [rbp-71h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+58h] [rbp-69h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+78h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+98h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+B8h] [rbp-9h] BYREF

  Instance = 0;
  *pucControlItems = 0;
  if ( !pContactPreferenceManager )
  {
    spContactActionControlItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
    pShellItem = this->_spShellItem.ptr_;
    v16.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v16, pszStatus, 1u, 0);
    hstrServiceId = v16.hstr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v19,
      (const wchar_t **)&c_szContactsProviderFamilyName_0,
      v10);
    hstrContactData = *(HSTRING__ **)(v11 + 24);
    v17.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, pszStatus, 1u, 0);
    hstrDisplayData = v17.hstr_;
    v18.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      L"Windows.ContactsProvider.AddContact",
      0x24u,
      0x23u);
    Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 AddContact,
                 pContact,
                 this->_strControlId.hstr_,
                 v18.hstr_,
                 hstrDisplayData,
                 hstrContactData,
                 hstrServiceId,
                 (HSTRING__ *)pShellItem,
                 0LL,
                 &spContactActionControlItem.ptr_);
    if ( Instance >= 0 )
    {
      Instance = this->_spActionControlItems.ptr_->Append(
                   this->_spActionControlItems.ptr_,
                   spContactActionControlItem.ptr_);
      if ( Instance >= 0 )
        *pucControlItems = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
  }
  return (unsigned int)Instance;
}
