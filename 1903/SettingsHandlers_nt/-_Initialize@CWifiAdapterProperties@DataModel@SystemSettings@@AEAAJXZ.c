/*
 * XREFs of ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010A694
 * Callers:
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x180109D80 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FF6D0 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010CEE0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x18010F9E0 (-GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::_Initialize(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  __int64 result; // rax
  unsigned int v3; // edx

  *((_BYTE *)this + 248) = 1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    *((char **)this + 32),
    (__int64)this);
  result = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
             *((_QWORD *)this + 32),
             2LL,
             (char *)this + 264);
  if ( (int)result >= 0 )
  {
    v3 = *((_DWORD *)this + 71) - 2;
    *((_BYTE *)this + 1460) = 1;
    if ( v3 <= 1 )
      return GetWlanNetworkConnectionAttributes(
               (GUID *)((char *)this + 264),
               (struct _WLAN_CONNECTION_ATTRIBUTES *)((char *)this + 856));
  }
  return result;
}
