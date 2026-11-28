/*
 * XREFs of ?get_IsEnabled@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009EFA0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::get_IsEnabled(
        SystemSettings::DataModel::CSubsidyUnlockSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 218)
    && (int)SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)((char *)this - 96)) < 0 )
  {
    *((_BYTE *)this + 217) = 0;
  }
  *a2 = *((_BYTE *)this + 217);
  return 0LL;
}
