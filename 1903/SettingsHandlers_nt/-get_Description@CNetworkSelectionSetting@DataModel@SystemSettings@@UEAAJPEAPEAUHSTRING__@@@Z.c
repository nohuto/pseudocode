/*
 * XREFs of ?get_Description@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801097A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::get_Description(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HSTRING *a2)
{
  wchar_t *v2; // rax

  *a2 = 0LL;
  v2 = L"SystemSettings_Connections_MobileBroadband_NetworkSelect";
  if ( !*((_BYTE *)this + 911) )
    v2 = L"SystemSettings_Connections_MobileBroadband_NetworkSelectRoaming";
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)v2,
    a2,
    (HSTRING *)L"SystemSettings_Connections_MobileBroadband_NetworkSelectRoaming");
  return 0LL;
}
