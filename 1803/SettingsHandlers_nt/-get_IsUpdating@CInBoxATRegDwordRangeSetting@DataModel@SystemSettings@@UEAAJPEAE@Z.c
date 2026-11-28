/*
 * XREFs of ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ADCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18002FBBC (-_EnsureInitialized@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::get_IsUpdating(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
