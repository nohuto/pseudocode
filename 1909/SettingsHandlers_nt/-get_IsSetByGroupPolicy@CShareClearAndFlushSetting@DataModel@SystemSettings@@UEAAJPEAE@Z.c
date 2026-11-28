/*
 * XREFs of ?get_IsSetByGroupPolicy@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180119A10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180118FF4 (-IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        bool *a2)
{
  *a2 = SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(this, (const CHAR *)a2);
  return 0LL;
}
