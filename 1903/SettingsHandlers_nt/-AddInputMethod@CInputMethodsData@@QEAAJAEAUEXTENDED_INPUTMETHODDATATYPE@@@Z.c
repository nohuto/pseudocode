/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18014571C
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013F4E0 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___ @ 0x180145500 (SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-_--_Notify__lambda_6c47939.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180145E68 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FAB28 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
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
    v3 = CSelectedInputMethodsData::AddInput(xmmword_180368A20, (const unsigned __int16 *)a2 + 444);
    if ( v3 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 1;
      v10 = xmmword_180368A30;
      v7 = L"SystemSettings_Language_InstalledInputMethods";
      v8 = &v9;
      v9 = 3;
      v11 = a2;
      SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification___::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
        v4,
        (__int64)&v7);
      v7 = L"SystemSettings_Language_InputMethodsOther";
      v8 = &v9;
      SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification___::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
        v5,
        (__int64)&v7);
    }
  }
  return (unsigned int)v3;
}
