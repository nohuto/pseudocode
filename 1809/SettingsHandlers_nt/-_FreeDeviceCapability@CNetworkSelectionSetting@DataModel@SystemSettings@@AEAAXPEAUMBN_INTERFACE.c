/*
 * XREFs of ?_FreeDeviceCapability@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAXPEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800EB430
 * Callers:
 *     ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800EB0F0 (-_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_FreeDeviceCapability(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct MBN_INTERFACE_CAPS *a2)
{
  OLECHAR *manufacturer; // rcx
  OLECHAR *model; // rcx
  OLECHAR *firmwareInfo; // rcx
  OLECHAR *customDataClass; // rcx
  OLECHAR *customBandClass; // rcx

  if ( a2 )
  {
    SysFreeString(a2->deviceID);
    manufacturer = a2->manufacturer;
    a2->deviceID = 0LL;
    SysFreeString(manufacturer);
    model = a2->model;
    a2->manufacturer = 0LL;
    SysFreeString(model);
    firmwareInfo = a2->firmwareInfo;
    a2->model = 0LL;
    SysFreeString(firmwareInfo);
    customDataClass = a2->customDataClass;
    a2->firmwareInfo = 0LL;
    SysFreeString(customDataClass);
    customBandClass = a2->customBandClass;
    a2->customDataClass = 0LL;
    SysFreeString(customBandClass);
    a2->customBandClass = 0LL;
  }
}
