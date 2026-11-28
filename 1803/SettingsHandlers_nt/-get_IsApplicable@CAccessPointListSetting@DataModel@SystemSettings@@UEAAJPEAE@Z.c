/*
 * XREFs of ?get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E0C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF09C (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::get_IsApplicable(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 216);
  return 0LL;
}
