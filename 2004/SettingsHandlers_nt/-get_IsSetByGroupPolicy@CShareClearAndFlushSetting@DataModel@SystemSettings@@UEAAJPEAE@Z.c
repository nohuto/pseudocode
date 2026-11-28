/*
 * XREFs of ?get_IsSetByGroupPolicy@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B5650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        CHAR *a2)
{
  *a2 = SHWindowsPolicy(POLID_DisableMFUTracking, a2);
  return 0LL;
}
