/*
 * XREFs of ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E360C
 * Callers:
 *     ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800E35C0 (-HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E3AEC (-_ClearConnectionProperties@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E3B54 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F0F30 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::RePopulateSettingValues(RTL_SRWLOCK *this)
{
  char v2; // si
  int WcmProperties; // edi

  SystemSettings::DataModel::CEthernetAdapterProperties::_ClearConnectionProperties((SystemSettings::DataModel::CEthernetAdapterProperties *)this);
  v2 = 1;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(this[32].Ptr, 1LL, &this[33]);
  if ( WcmProperties >= 0 )
    WcmProperties = SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CEthernetAdapterProperties *)this);
  if ( WcmProperties < 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear((_DWORD *)this[30].Ptr);
    v2 = 0;
  }
  LOBYTE(this[107].Ptr) = v2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)L"IsApplicable");
  return (unsigned int)WcmProperties;
}
