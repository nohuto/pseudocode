/*
 * XREFs of ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18009C8B8
 * Callers:
 *     ?get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009C6A0 (-get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009C6F0 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009C7B0 (-GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x18009C870 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventDa.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z @ 0x18009C8A0 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180060A90 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B21C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18009C968 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_Initialize(
        SystemSettings::DataModel::CPublicNetworkFinder *this)
{
  bool v2; // zf
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( !*((_BYTE *)this + 272) )
  {
    v2 = *((_BYTE *)this + 288) == 0;
    *((_BYTE *)this + 272) = 1;
    if ( v2 )
    {
      *((_BYTE *)this + 288) = 1;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
        *((char **)this + 35),
        (__int64)this);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
        SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier,
        (__int64)this + 32);
    }
    *((_BYTE *)this + 289) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 2LL);
    *((_BYTE *)this + 290) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 1LL);
    v3 = (SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this + 64);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"NetworkType");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Description");
  }
}
