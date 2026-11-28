/*
 * XREFs of ?get_IsApplicable@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180070400
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180070AF8 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  *a2 = *((_BYTE *)this + 200);
  return 0LL;
}
