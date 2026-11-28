/*
 * XREFs of ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180109E0C
 * Callers:
 *     ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180109DC0 (-HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEvent.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800BA5F0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ @ 0x180109E88 (-_ClearConnectionProperties@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180109EF0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010CEE0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::RePopulateSettingValues(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int WcmProperties; // edi
  unsigned int v3; // r8d

  SystemSettings::DataModel::CWifiAdapterProperties::_ClearConnectionProperties(this);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 32),
                    2LL,
                    (char *)this + 264);
  if ( WcmProperties < 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 30));
    *((_BYTE *)this + 1460) = 0;
  }
  else
  {
    *((_BYTE *)this + 1460) = 1;
    WcmProperties = SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings(this);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this + 32),
    (const WCHAR *)&stru_18028B298,
    v3);
  return (unsigned int)WcmProperties;
}
