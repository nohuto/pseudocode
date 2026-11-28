/*
 * XREFs of ?GetValue@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800DBA40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::GetValue(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct IInspectable **a2)
{
  unsigned __int16 **v3; // r8
  int ResourceStringById; // ebx
  unsigned __int16 *v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_Autoselect",
                         &v6,
                         v3);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v6, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)ResourceStringById;
}
