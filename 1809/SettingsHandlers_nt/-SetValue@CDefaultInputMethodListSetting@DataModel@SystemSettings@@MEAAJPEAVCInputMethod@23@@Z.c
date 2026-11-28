/*
 * XREFs of ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x18003DEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::SetValue(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SystemSettings::DataModel::CInputMethod *a2)
{
  if ( *(_WORD *)a2 )
    return CKeyboardLogicSingleton::SetKeyboardOverride(this, (const unsigned __int16 *)a2 + 256);
  else
    return CKeyboardLogicSingleton::ClearKeyboardOverride(this);
}
