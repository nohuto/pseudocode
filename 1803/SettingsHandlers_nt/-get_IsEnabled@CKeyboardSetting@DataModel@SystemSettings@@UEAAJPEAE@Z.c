/*
 * XREFs of ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA960
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x180039374 (SystemSettings--DataModel--__GetValue.c)
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FA7BC (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::get_IsEnabled(
        SystemSettings::DataModel::CKeyboardSetting *this,
        bool *a2,
        __int64 a3)
{
  bool v3; // bl
  char v6; // cl

  v3 = 0;
  if ( !*((_BYTE *)this + 242) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this, (__int64)a2, a3);
  v6 = *((_BYTE *)this + 240);
  if ( *(const wchar_t **)(*((_QWORD *)this + 11) + 32LL) == L"EnableHwkbAutocorrection" )
  {
    if ( !v6
      && SystemSettings::DataModel::__GetValue(
           (LPCWSTR)L"EnableHwkbTextPrediction",
           L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1",
           0) )
    {
      v3 = 1;
    }
  }
  else
  {
    v3 = v6 == 0;
  }
  *a2 = v3;
  return 0LL;
}
