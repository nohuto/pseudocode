/*
 * XREFs of ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x18011B9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18011B948 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x18011BB38 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  char v1; // bl

  v1 = 1;
  if ( SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(this)
    && !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 209) )
  {
    return *((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 208);
  }
  return v1;
}
