/*
 * XREFs of ?get_IsApplicable@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A0960
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0C28 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::get_IsApplicable(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 217) )
    SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize((SystemSettings::DataModel::CMbnUnblockPinSetting *)((char *)this - 64));
  *a2 = *((_BYTE *)this + 216);
  return 0LL;
}
