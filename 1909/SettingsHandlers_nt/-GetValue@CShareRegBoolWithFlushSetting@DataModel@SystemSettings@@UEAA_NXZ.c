/*
 * XREFs of ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180118E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BEF70 (-GetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180118FF4 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::GetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this)
{
  char v2; // bl

  v2 = 0;
  if ( !SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this) )
    return SystemSettings::DataModel::CRegBoolSetting::GetValue(this);
  return v2;
}
