/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801E5A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD814 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E0438 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801E5354 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x1801E5818 (-_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@Applica.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x1801E643C (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CreateItemFromConnectedServiceAccount(
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *pConnectedService,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions controlSupportedAction,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *pServiceDescriptions,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppContactActionControlItem)
{
  int ConnectedServiceAccountData; // eax
  HSTRING__ *hstrServiceId; // rbx
  int Instance; // r14d
  HSTRING__ *hstr; // rdi
  HSTRING__ *v14; // rsi
  const wchar_t *StringRawBuffer; // rax
  HSTRING__ *v16; // rax
  IShellItem *pShellItem; // r13
  Microsoft::WRL::Details::Dummy v18; // r8
  HSTRING__ *v19; // r15
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // r12
  __int64 v21; // rax
  HSTRING__ *v22; // r14
  Windows::ApplicationModel::Contacts::Internal::ControlType v23; // eax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> spFilteredContact; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceDisplayName; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceUserId; // [rsp+60h] [rbp-39h] BYREF
  Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *v28; // [rsp+68h] [rbp-31h]
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v29; // [rsp+70h] [rbp-29h]
  Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v30; // [rsp+78h] [rbp-21h]
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+80h] [rbp-19h] BYREF

  v30 = pContactPreferenceManager;
  v28 = this;
  v29 = ppContactActionControlItem;
  *ppContactActionControlItem = 0LL;
  WindowsDeleteString(0LL);
  strServiceDisplayName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  strServiceUserId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  spFilteredContact.ptr_ = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  pConnectedService,
                                  controlSupportedAction,
                                  pServiceDescriptions,
                                  (HSTRING__ **)&spFilteredContact,
                                  &strServiceUserId.hstr_,
                                  &strServiceDisplayName.hstr_);
  hstrServiceId = (HSTRING__ *)spFilteredContact.ptr_;
  Instance = ConnectedServiceAccountData;
  hstr = strServiceUserId.hstr_;
  v14 = strServiceDisplayName.hstr_;
  if ( ConnectedServiceAccountData >= 0 && spFilteredContact.ptr_ )
  {
    spFilteredContact.ptr_ = 0LL;
    v31.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v31,
      RuntimeClass_Windows_ApplicationModel_Contacts_Contact,
      0x2Au,
      0x29u);
    Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
                 v31.hstr_,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> >)&spFilteredContact);
    if ( Instance >= 0 )
    {
      Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
                   this->_spContactForAction.ptr_,
                   spFilteredContact.ptr_);
      if ( Instance >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(hstrServiceId, 0LL);
        Instance = Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts(
                     this->_spContactForAction.ptr_,
                     spFilteredContact.ptr_,
                     StringRawBuffer);
        if ( Instance >= 0 )
        {
          v16 = (HSTRING__ *)this->_GetContractId(this);
          pShellItem = this->_spShellItem.ptr_;
          strServiceDisplayName.hstr_ = v16;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v31,
            (const wchar_t **)&strServiceDisplayName,
            v18);
          v19 = this->_strControlId.hstr_;
          ptr = spFilteredContact.ptr_;
          v22 = *(HSTRING__ **)(v21 + 24);
          v23 = v28->_GetControlType(v28);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v23,
                       ptr,
                       v19,
                       v22,
                       v14,
                       hstr,
                       hstrServiceId,
                       (HSTRING__ *)pShellItem,
                       (HSTRING__ *)v30,
                       v29);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilteredContact);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(hstr);
  WindowsDeleteString(hstrServiceId);
  return (unsigned int)Instance;
}
