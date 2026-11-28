/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B21C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009FE90 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A5BD0 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  SystemSettings::DataModel::CSettingBase *v5; // rbx

  if ( a2[6] == 3 )
  {
    if ( !*(_BYTE *)(a1 + 281) )
    {
      *(_BYTE *)(a1 + 281) = 1;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
        *(char **)(a1 + 288),
        a1);
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(v4, a1 + 32);
    }
    SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState((SystemSettings::DataModel::CMbnPinSetting *)a1);
    if ( *a2 == 1 )
    {
      *(_BYTE *)(a1 + 280) = 0;
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Description");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsApplicable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsSettingsGroupApplicable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"ActionDescription");
    }
  }
}
