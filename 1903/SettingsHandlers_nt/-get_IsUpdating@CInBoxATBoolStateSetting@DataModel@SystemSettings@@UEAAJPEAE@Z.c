/*
 * XREFs of ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E9EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800E9B4C (-_EnsureInitialized@CInBoxATBoolStateSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::get_IsUpdating(
        SystemSettings::DataModel::CInBoxATBoolStateSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
