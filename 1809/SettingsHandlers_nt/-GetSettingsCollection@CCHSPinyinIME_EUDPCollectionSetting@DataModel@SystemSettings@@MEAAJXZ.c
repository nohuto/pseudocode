/*
 * XREFs of ?GetSettingsCollection@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18014A740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *this)
{
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26));
  (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *, SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *))(*(_QWORD *)this + 280LL))(
    this,
    this);
  (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *))(*(_QWORD *)this + 296LL))(this);
  return 0LL;
}
