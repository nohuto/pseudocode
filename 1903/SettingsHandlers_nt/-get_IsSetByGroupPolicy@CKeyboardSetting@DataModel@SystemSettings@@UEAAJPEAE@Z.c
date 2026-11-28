/*
 * XREFs of ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180123AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801238BC (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CKeyboardSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 242) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  *a2 = *((_BYTE *)this + 240);
  return 0LL;
}
