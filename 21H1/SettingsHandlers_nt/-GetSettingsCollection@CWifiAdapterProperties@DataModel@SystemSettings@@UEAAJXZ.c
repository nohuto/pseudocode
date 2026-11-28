/*
 * XREFs of ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A5690
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180099D4C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5824 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A89B8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800AB250 (-GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::GetSettingsCollection(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  int WcmProperties; // edx
  char *v2; // rbx
  char *v3; // rcx
  unsigned int v4; // eax

  WcmProperties = 0;
  if ( !*((_BYTE *)this + 216) )
  {
    v2 = (char *)this - 32;
    v3 = (char *)*((_QWORD *)this + 28);
    v2[248] = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      v3,
      (__int64)v2);
    WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                      *((_QWORD *)v2 + 32),
                      2LL,
                      v2 + 264);
    if ( WcmProperties >= 0 )
    {
      v4 = *((_DWORD *)v2 + 71) - 2;
      v2[1460] = 1;
      if ( v4 <= 1 )
        WcmProperties = GetWlanNetworkConnectionAttributes(
                          (GUID *)(v2 + 264),
                          (struct _WLAN_CONNECTION_ATTRIBUTES *)(v2 + 856));
    }
    if ( WcmProperties >= 0 )
      return (unsigned int)SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CWifiAdapterProperties *)v2);
  }
  return (unsigned int)WcmProperties;
}
