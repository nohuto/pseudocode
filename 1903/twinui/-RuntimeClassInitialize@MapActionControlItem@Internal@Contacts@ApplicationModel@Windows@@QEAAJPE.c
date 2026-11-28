/*
 * XREFs of ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DF770
 * Callers:
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801DB3FC (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18009372C (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1801DE274 (-GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTR.c)
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x1801DE41C (-GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801DF8B8 (-RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Wind.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        HSTRING__ *hstrControlId,
        HSTRING__ *hstrActionId,
        Windows::ApplicationModel::Contacts::IContactAddress *pContactAddress,
        IShellItem *pShellItem,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager)
{
  int ContactDisplayAddress; // eax
  HSTRING__ *hstrDisplayData; // rbx
  int v13; // esi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v14; // rcx
  int ContactFullAddress; // eax
  HSTRING__ *hstr; // rdi
  Microsoft::WRL::Wrappers::HString strFullAddress; // [rsp+50h] [rbp-28h] BYREF

  WindowsDeleteString(0LL);
  strFullAddress.hstr_ = 0LL;
  ContactDisplayAddress = GetContactDisplayAddress(pContactAddress, &strFullAddress.hstr_);
  hstrDisplayData = strFullAddress.hstr_;
  v13 = ContactDisplayAddress;
  if ( ContactDisplayAddress >= 0 )
  {
    if ( WindowsIsStringEmpty(strFullAddress.hstr_) )
    {
      v13 = -2147024809;
    }
    else
    {
      WindowsDeleteString(0LL);
      strFullAddress.hstr_ = 0LL;
      ContactFullAddress = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
                             v14,
                             pContactAddress,
                             &strFullAddress.hstr_);
      hstr = strFullAddress.hstr_;
      v13 = ContactFullAddress;
      if ( ContactFullAddress >= 0 )
      {
        v13 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
                this,
                pContact,
                hstrControlId,
                hstrActionId,
                hstrDisplayData,
                strFullAddress.hstr_,
                0LL,
                pShellItem,
                pContactPreferenceManager);
        if ( v13 >= 0 )
          Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
            (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *)&this->_spContactAddress,
            (Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *)pContactAddress);
      }
      WindowsDeleteString(hstr);
    }
  }
  WindowsDeleteString(hstrDisplayData);
  return (unsigned int)v13;
}
