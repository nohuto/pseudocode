/*
 * XREFs of ?GetValue@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800A4240
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::GetValue(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct IInspectable **a2,
        unsigned __int16 **a3)
{
  int ResourceStringById; // edi
  LPVOID pv[4]; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_Autoselect",
                         (unsigned __int16 **)pv,
                         a3);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)ResourceStringById;
}
