/*
 * XREFs of ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801D38D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801D4A5C (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801DD48C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContactFromSource(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *> *pContacts,
        HSTRING__ *hstrActionNameWithServiceId,
        HSTRING__ *hstrActivationContext,
        unsigned __int64 castToPaneHwnd,
        unsigned __int64 castToResultsViewHwnd,
        Windows::ApplicationModel::Contacts::Internal::ActivationSource activationSource)
{
  int Instance; // ebx
  HSTRING__ **v11; // r8
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spContactActionControlItem; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> spContact2; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact> spContact; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString strActionName; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+50h] [rbp-30h] BYREF

  spContact.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact);
  Instance = pContacts->GetAt(pContacts, 0, (Windows::ApplicationModel::Contacts::IContact **)&spContact);
  if ( Instance >= 0 )
  {
    spContact2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact2);
    Instance = spContact.ptr_->QueryInterface(
                 spContact.ptr_,
                 &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                 (void **)&spContact2);
    if ( Instance >= 0 )
    {
      WindowsDeleteString(0LL);
      strActionName.hstr_ = 0LL;
      Instance = SplitActionAndServiceId(hstrActionNameWithServiceId, &strActionName.hstr_, v11);
      if ( Instance >= 0 )
      {
        spContactActionControlItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     spContact2.ptr_,
                     strActionName.hstr_,
                     hstrActivationContext,
                     &spContactActionControlItem.ptr_);
        if ( Instance >= 0 )
        {
          v17.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, pszStatus, 1u, 0);
          Instance = spContactActionControlItem.ptr_->ExecuteAction(
                       spContactActionControlItem.ptr_,
                       castToPaneHwnd,
                       castToResultsViewHwnd,
                       activationSource,
                       v17.hstr_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactActionControlItem);
      }
      WindowsDeleteString(strActionName.hstr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContact);
  return (unsigned int)Instance;
}
