/*
 * XREFs of ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18019DC94
 * Callers:
 *     _SystemSettings::DataModel::CBluetoothRadioInstanceList::CBluetoothRadioInstanceList_::_1_::dtor$0 @ 0x18019DA01 (_SystemSettings--DataModel--CBluetoothRadioInstanceList--CBluetoothRadioInstanceList_--_1_--dtor.c)
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18019DB9C (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019DE40 (--_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C6140 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(
        SystemSettings::DataModel::CRadioInstanceListBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 35);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
}
