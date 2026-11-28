/*
 * XREFs of ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x1801010D0
 * Callers:
 *     ?GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180100B50 (-GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z @ 0x180100C80 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x180100CA0 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventDa.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180101270 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801013C0 (-get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DB094 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FF6D0 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x180101180 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_Initialize(
        SystemSettings::DataModel::CPublicNetworkFinder *this)
{
  bool v2; // zf
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d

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
        (char *)&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier,
        (__int64)this + 32);
    }
    *((_BYTE *)this + 289) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 2LL);
    *((_BYTE *)this + 290) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 1LL);
    v3 = (SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this + 64);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802ED048, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_18028B298, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802910E0, v6);
  }
}
