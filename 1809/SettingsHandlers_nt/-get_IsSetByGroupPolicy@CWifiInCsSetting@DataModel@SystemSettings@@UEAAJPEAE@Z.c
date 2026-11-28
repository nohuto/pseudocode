/*
 * XREFs of ?get_IsSetByGroupPolicy@CWifiInCsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801ABBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWifiInCsSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        bool *a2)
{
  bool v3; // bl

  v3 = 1;
  if ( PowerSettingAccessCheck(ACCESS_DC_POWER_SETTING_INDEX, &GUID_CONNECTIVITY_IN_STANDBY) != 1260
    && PowerSettingAccessCheck(ACCESS_SCHEME, 0LL) != 1260 )
  {
    v3 = PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, 0LL) == 1260;
  }
  *a2 = v3;
  return 0LL;
}
