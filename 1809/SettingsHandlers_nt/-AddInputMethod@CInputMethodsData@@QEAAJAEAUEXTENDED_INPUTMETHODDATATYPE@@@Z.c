/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18016E05C
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18011ED60 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&___ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___ @ 0x18016DE48 (SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-___ptr64_--_Notify__lambda.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E6E8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180229E0C (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CInputMethodsData::AddInputMethod(CInputMethodsData *this, struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  const wchar_t *v7; // [rsp+20h] [rbp-38h] BYREF
  int *v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v11; // [rsp+40h] [rbp-18h]

  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
  if ( v3 >= 0 )
  {
    v3 = CSelectedInputMethodsData::AddInput(xmmword_1803E3DD0, (const unsigned __int16 *)a2 + 444);
    if ( v3 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 1;
      v10 = xmmword_1803E3DE0;
      v7 = L"SystemSettings_Language_InstalledInputMethods";
      v8 = &v9;
      v9 = 3;
      v11 = a2;
      SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_____ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
        v4,
        (__int64)&v7);
      v7 = L"SystemSettings_Language_InputMethodsOther";
      v8 = &v9;
      SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_____ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
        v5,
        (__int64)&v7);
    }
  }
  return (unsigned int)v3;
}
