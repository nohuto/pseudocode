/*
 * XREFs of ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FA7BC (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CKeyboardSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  if ( !*((_BYTE *)this + 242) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this, (__int64)a2, a3);
  *a2 = *((_BYTE *)this + 240);
  return 0LL;
}
