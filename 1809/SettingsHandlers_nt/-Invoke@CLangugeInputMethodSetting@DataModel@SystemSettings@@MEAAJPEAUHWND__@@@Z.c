/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18011ED60
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18016E4CC (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  char v2; // dl
  int result; // eax

  v2 = *((_BYTE *)this + 1665);
  result = 0;
  if ( *((_BYTE *)this + 248) )
  {
    if ( !v2 )
      return CInputMethodsData::AddInputMethod(
               this,
               (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
  }
  else if ( v2 )
  {
    return CInputMethodsData::RemoveInputMehtod(
             this,
             (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
  }
  return result;
}
