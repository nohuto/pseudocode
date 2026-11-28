/*
 * XREFs of ?IsGPDisabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EED54
 * Callers:
 *     ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800EE9D0 (-GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800EEBE0 (-GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800EED30 (-IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF680 (-get_IsSetByGroupPolicy@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CShareEnabledSingleton::IsGPDisabled(
        SystemSettings::DataModel::CShareEnabledSingleton *this,
        const CHAR *a2)
{
  return SHWindowsPolicy(POLID_DisableMFUTracking, a2);
}
