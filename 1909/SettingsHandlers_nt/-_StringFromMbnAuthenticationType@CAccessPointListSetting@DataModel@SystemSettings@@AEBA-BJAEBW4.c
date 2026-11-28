/*
 * XREFs of ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1801099EC
 * Callers:
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104400 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180106EF8 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        const enum MBN_AUTH_PROTOCOL *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v5; // r8
  wchar_t *v6; // rcx
  unsigned int v7; // r8d
  unsigned __int16 *v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h]
  __int64 v11; // [rsp+38h] [rbp-8h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  ResourceStringById = -2147467259;
  *a3 = 0LL;
  if ( *a2 )
  {
    switch ( *a2 )
    {
      case MBN_AUTH_PROTOCOL_PAP:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointPAP";
        break;
      case MBN_AUTH_PROTOCOL_CHAP:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointCHAP";
        break;
      case MBN_AUTH_PROTOCOL_MSCHAPV2:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
        v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointMSCHAPV2";
        break;
      default:
        goto LABEL_11;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v6 = L"SystemSettings_Connections_MobileBroadband_AccessPointNone";
  }
  v10 = -1LL;
  v11 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, &v9, v5);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a3, v7);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)ResourceStringById;
}
