/*
 * XREFs of ?GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18003B650
 * Callers:
 *     ?GetPossibleValues@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18003B840 (-GetPossibleValues@-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@System.c)
 *     ?GetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18003CF60 (-GetValue@-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
 *     ?SetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x18003DC10 (-SetValue@-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CInputMethod::GetDisplayString(
        SystemSettings::DataModel::CInputMethod *this,
        HSTRING *a2,
        HSTRING *a3)
{
  __int64 v4; // rdx

  if ( !*(_WORD *)this )
    return SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Keyboard_DefaultInputMethodNoOverride",
             a2,
             a3);
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  return WindowsCreateString((PCNZWCH)this, v4, a2);
}
